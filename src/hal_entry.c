#include "hal_data.h"
#include "bsp_SysTick/bsp_SysTick.h"
#include "led/bsp_led.h"
#include "debug_uart/bsp_debug_uart.h"
#include "stdio.h"
#include "adc/bsp_adc.h"
#if (1 == BSP_MULTICORE_PROJECT) && BSP_TZ_SECURE_BUILD
bsp_ipc_semaphore_handle_t g_core_start_semaphore =
{
    .semaphore_num = 0
};
#endif

/* 定义 ADC 采样缓冲区 - 确保定义在 hal_entry 之外 */
uint16_t adc_raw_value;

void hal_entry(void)
{
    fsp_err_t err;

    /* 1. 初始化并打开 ADC 模块 */
    err = R_ADC_Open(&g_adc0_ctrl, &g_adc0_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    err = R_ADC_ScanCfg(&g_adc0_ctrl, &g_adc0_channel_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    /* 2. 初始化并打开 Data Shipper */
    err = g_rai_data_shipper0.p_api->open(g_rai_data_shipper0.p_ctrl, g_rai_data_shipper0.p_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    while (1)
    {
        /* 3. 触发采样 */
        R_ADC_ScanStart(&g_adc0_ctrl);

        adc_status_t status;
        do {
            R_ADC_StatusGet(&g_adc0_ctrl, &status);
        } while (status.state == ADC_STATE_SCAN_IN_PROGRESS);

        R_ADC_Read(&g_adc0_ctrl, ADC_CHANNEL_0, &adc_raw_value);

        /* 4. 核心修复：使用 channelWrite 并指定通道号 0 */
        /* 参数顺序：控制块, 通道号(0), 数据指针, 样本长度(1) */
        err = g_rai_data_collector0.p_api->channelWrite(g_rai_data_collector0.p_ctrl, 0, (uint8_t *)&adc_raw_value, 1);

        /* 5. 采样频率控制 (约 1ms 一次) */
        R_BSP_SoftwareDelay(1, BSP_DELAY_UNITS_MILLISECONDS);
    }

    /* --- 以下为系统生成的必要逻辑，必须保留在 hal_entry 函数内 --- */
#if (0 == _RA_CORE) && (1 == BSP_MULTICORE_PROJECT) && !BSP_TZ_NONSECURE_BUILD
    R_BSP_SecondaryCoreStart();
#endif

#if BSP_TZ_SECURE_BUILD
    R_BSP_NonSecureEnter();
#endif
} //
#if BSP_TZ_SECURE_BUILD

FSP_CPP_HEADER
BSP_CMSE_NONSECURE_ENTRY void template_nonsecure_callable ();

/* Trustzone Secure Projects require at least one nonsecure callable function in order to build (Remove this if it is not required to build). */
BSP_CMSE_NONSECURE_ENTRY void template_nonsecure_callable ()
{

}
FSP_CPP_FOOTER

#endif
/* 1. Data Collector 正常回调：当采集到一包完整数据时被调用 */
void rai_data_collector0_callback(rai_data_collector_callback_args_t const * p_args)
{
    (void) p_args; // 暂时不处理数据
}

/* 2. Data Collector 错误回调：当采集过程发生溢出或同步错误时被调用 */
void rai_data_collector0_error_callback(rai_data_collector_error_callback_args_t const * p_args)
{
    (void) p_args; // 暂时不处理错误
}

/* 3. Data Shipper 回调：当数据通过串口发送完成或失败时被调用 */
void rai_data_shipper0_callback(rai_data_shipper_callback_args_t * p_args)
{
    if (RM_COMMS_EVENT_OPERATION_COMPLETE == p_args->result)
    {
        /* 这里可以添加发送成功后的逻辑 */
    }
}
