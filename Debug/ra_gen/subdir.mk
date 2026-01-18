################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../ra_gen/common_data.c \
../ra_gen/hal_data.c \
../ra_gen/main.c \
../ra_gen/pin_data.c \
../ra_gen/vector_data.c 

C_DEPS += \
./ra_gen/common_data.d \
./ra_gen/hal_data.d \
./ra_gen/main.d \
./ra_gen/pin_data.d \
./ra_gen/vector_data.d 

CREF += \
10_adc_uart_AI_test.cref 

OBJS += \
./ra_gen/common_data.o \
./ra_gen/hal_data.o \
./ra_gen/main.o \
./ra_gen/pin_data.o \
./ra_gen/vector_data.o 

MAP += \
10_adc_uart_AI_test.map 


# Each subdirectory must supply rules for building sources it contributes
ra_gen/%.o: ../ra_gen/%.c
	@echo 'Building file: $<'
	$(file > $@.in,-mcpu=cortex-m33 -mthumb -O0 -ffunction-sections -fdata-sections -fdiagnostics-parseable-fixits -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_gen" -I"." -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_cfg\\fsp_cfg\\bsp" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_cfg\\fsp_cfg" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\src" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc\\api" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc\\instances" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\arm\\CMSIS_6\\CMSIS\\Core\\Include" -I"D:/Renesas/workspace/10_adc_uart_AI_test/generate" -D_RENESAS_RA_ -D_RA_CORE=CM33 -D_RA_ORDINAL=1 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" "$<" -c -o "$@")
	@echo -n 'clang --target=arm-none-eabi ' && cat "$@.in" && clang --target=arm-none-eabi @"$@.in"

