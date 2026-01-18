################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/startup.c \
../ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/system.c 

C_DEPS += \
./ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/startup.d \
./ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/system.d 

CREF += \
10_adc_uart_AI_test.cref 

OBJS += \
./ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/startup.o \
./ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/system.o 

MAP += \
10_adc_uart_AI_test.map 


# Each subdirectory must supply rules for building sources it contributes
ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/%.o: ../ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/%.c
	@echo 'Building file: $<'
	$(file > $@.in,-mcpu=cortex-m33 -mthumb -O0 -ffunction-sections -fdata-sections -fdiagnostics-parseable-fixits -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_gen" -I"." -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_cfg\\fsp_cfg\\bsp" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_cfg\\fsp_cfg" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\src" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc\\api" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc\\instances" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\arm\\CMSIS_6\\CMSIS\\Core\\Include" -I"D:/Renesas/workspace/10_adc_uart_AI_test/generate" -D_RENESAS_RA_ -D_RA_CORE=CM33 -D_RA_ORDINAL=1 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" "$<" -c -o "$@")
	@echo -n 'clang --target=arm-none-eabi ' && cat "$@.in" && clang --target=arm-none-eabi @"$@.in"

