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

/* 定义 ADC 采样缓冲区 */
uint16_t adc_raw_value;

/* --- 1. 回调函数实现 (确保位于 hal_entry 之外且只有一份定义) --- */
void rai_data_collector0_callback(rai_data_collector_callback_args_t const * p_args)
{
    (void) p_args;
}

void rai_data_collector0_error_callback(rai_data_collector_error_callback_args_t const * p_args)
{
    (void) p_args;
}

void rai_data_shipper0_callback(rai_data_shipper_callback_args_t * p_args)
{
    (void) p_args;
}

/* --- 2. 主入口函数 --- */
void hal_entry(void)
{
    fsp_err_t err;

    /* 打开 ADC */
    err = R_ADC_Open(&g_adc0_ctrl, &g_adc0_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    err = R_ADC_ScanCfg(&g_adc0_ctrl, &g_adc0_channel_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    /* 打开 Data Collector */
    err = g_rai_data_collector0.p_api->open(g_rai_data_collector0.p_ctrl, g_rai_data_collector0.p_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    /* 打开 Data Shipper */
    err = g_rai_data_shipper0.p_api->open(g_rai_data_shipper0.p_ctrl, g_rai_data_shipper0.p_cfg);
    if (FSP_SUCCESS != err) { while(1); }

    while (1)
    {
        R_ADC_ScanStart(&g_adc0_ctrl);
        adc_status_t status;
        do {
            R_ADC_StatusGet(&g_adc0_ctrl, &status);
        } while (status.state == ADC_STATE_SCAN_IN_PROGRESS);

        R_ADC_Read(&g_adc0_ctrl, ADC_CHANNEL_0, &adc_raw_value);

        /* 核心修复：根据 rm_rai_data_collector_api.h 第 164 行，使用 channelWrite 并指定通道号 0 */
        /* 参数：(控制块, 通道号, 数据指针, 样本数) */
        err = g_rai_data_collector0.p_api->channelWrite(g_rai_data_collector0.p_ctrl, 0, &adc_raw_value, 1);

        R_BSP_SoftwareDelay(1, BSP_DELAY_UNITS_MILLISECONDS);
    }

    /* 系统生成的必要逻辑 */
#if (0 == _RA_CORE) && (1 == BSP_MULTICORE_PROJECT) && !BSP_TZ_NONSECURE_BUILD
    R_BSP_SecondaryCoreStart();
#endif

#if BSP_TZ_SECURE_BUILD
    R_BSP_NonSecureEnter();
#endif
}

#if BSP_TZ_SECURE_BUILD
FSP_CPP_HEADER
BSP_CMSE_NONSECURE_ENTRY void template_nonsecure_callable () { }
FSP_CPP_FOOTER
#endif
