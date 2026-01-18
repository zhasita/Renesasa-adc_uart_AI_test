################################################################################
# Automatically-generated file. Do not edit!
################################################################################

-include ../makefile.init

-include makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include src/led/subdir.mk
-include src/debug_uart/subdir.mk
-include src/bsp_SysTick/subdir.mk
-include src/adc/subdir.mk
-include src/subdir.mk
-include ra_gen/subdir.mk
-include ra/fsp/src/rm_rai_data_shipper/subdir.mk
-include ra/fsp/src/rm_rai_data_collector/subdir.mk
-include ra/fsp/src/rm_comms_uart/subdir.mk
-include ra/fsp/src/rm_comms_lock/subdir.mk
-include ra/fsp/src/r_sci_uart/subdir.mk
-include ra/fsp/src/r_ioport/subdir.mk
-include ra/fsp/src/r_adc/subdir.mk
-include ra/fsp/src/bsp/mcu/ra6m5/subdir.mk
-include ra/fsp/src/bsp/mcu/all/subdir.mk
-include ra/fsp/src/bsp/cmsis/Device/RENESAS/Source/subdir.mk
-include ra/arm/CMSIS_6/subdir.mk
-include subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(JMP_DEPS)),)
-include $(JMP_DEPS)
endif
ifneq ($(strip $(FSY_DEPS)),)
-include $(FSY_DEPS)
endif
ifneq ($(strip $(C_UPPER_DEPS)),)
-include $(C_UPPER_DEPS)
endif
ifneq ($(strip $(SRC_UPPER_DEPS)),)
-include $(SRC_UPPER_DEPS)
endif
ifneq ($(strip $(P_UPPER_DEPS)),)
-include $(P_UPPER_DEPS)
endif
ifneq ($(strip $(S_DEPS)),)
-include $(S_DEPS)
endif
ifneq ($(strip $(PP_UPPER_DEPS)),)
-include $(PP_UPPER_DEPS)
endif
ifneq ($(strip $(P_DEPS)),)
-include $(P_DEPS)
endif
ifneq ($(strip $(FSY_UPPER_DEPS)),)
-include $(FSY_UPPER_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
$(C_DEPS):$(SMS_ASM)
endif
ifneq ($(strip $(SRC_DEPS)),)
-include $(SRC_DEPS)
endif
ifneq ($(strip $(JMP_UPPER_DEPS)),)
-include $(JMP_UPPER_DEPS)
endif
ifneq ($(strip $(PP_DEPS)),)
-include $(PP_DEPS)
endif
ifneq ($(strip $(SX_DEPS)),)
-include $(SX_DEPS)
endif
ifneq ($(strip $(ASM_UPPER_DEPS)),)
-include $(ASM_UPPER_DEPS)
endif
ifneq ($(strip $(SX_UPPER_DEPS)),)
-include $(SX_UPPER_DEPS)
endif
ifneq ($(strip $(ASM_DEPS)),)
-include $(ASM_DEPS)
endif
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif
endif

-include ../makefile.defs

# Add inputs and outputs from these tool invocations to the build variables 
OBJCOPY += \
10_adc_uart_AI_test.srec \

SECONDARY_SIZE += \
10_adc_uart_AI_test.siz \

OBJDUMP += \
10_adc_uart_AI_test.objdump \


# All Target
all: 10_adc_uart_AI_test.elf secondary-outputs

# Tool invocations
10_adc_uart_AI_test.elf: $(OBJS) $(USER_OBJS) $(LIBRARY_GENERATOR_OUTPUTTYPE_OUTPUTS) $(LINKER_SCRIPT)
	$(file > 10_adc_uart_AI_test.elf.in,-mcpu=cortex-m33 -mthumb -O0 -ffunction-sections -fdata-sections -fdiagnostics-parseable-fixits -o "10_adc_uart_AI_test.elf" $(OBJS) $(USER_OBJS) -T "D:\\Renesas\\workspace\\10_adc_uart_AI_test\\script\\fsp.lld" -L"D:\\Renesas\\workspace\\10_adc_uart_AI_test/script" -L"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\Debug" -L"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\Debug" -Wl,-Map=10_adc_uart_AI_test.map -Wl,--start-group -lcrt0 -lc -lc++abi  -Wl,--end-group -nostartfiles -Wl,-e_PowerON_Reset -Wl,--cref -u _printf_float -Wl,--icf=none -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_gen" -I"." -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_cfg\\fsp_cfg\\bsp" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra_cfg\\fsp_cfg" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\src" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc\\api" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\fsp\\inc\\instances" -I"D:\\Renesas\\workspace\\10_adc_uart_AI_test\\ra\\arm\\CMSIS_6\\CMSIS\\Core\\Include")
	@echo Building target: $@ && echo -n 'clang  --target=arm-none-eabi ' && cat "10_adc_uart_AI_test.elf.in" && clang  --target=arm-none-eabi @"10_adc_uart_AI_test.elf.in"> 10_adc_uart_AI_test.cref
10_adc_uart_AI_test.srec: 10_adc_uart_AI_test.elf
	llvm-objcopy "10_adc_uart_AI_test.elf" -O srec  "10_adc_uart_AI_test.srec"
10_adc_uart_AI_test.siz: 10_adc_uart_AI_test.elf
	llvm-size --format=berkeley "10_adc_uart_AI_test.elf"
10_adc_uart_AI_test.objdump: 10_adc_uart_AI_test.elf
	llvm-objdump  -S "10_adc_uart_AI_test.elf">"10_adc_uart_AI_test.objdump"
# Other Targets
clean:
	-$(file > clean_file.tmp,  $(JMP_DEPS)  $(FSY_DEPS)  $(C_UPPER_DEPS)  $(SECONDARY_SIZE)  $(SRC_UPPER_DEPS)  $(P_UPPER_DEPS)  $(S_DEPS)  $(PP_UPPER_DEPS)  $(P_DEPS)  $(FSY_UPPER_DEPS)  $(C_DEPS)  $(CREF)  $(SRC_DEPS)  $(OBJCOPY)  $(JMP_UPPER_DEPS)  $(PP_DEPS)  $(SX_DEPS)  $(ASM_UPPER_DEPS)  $(OBJDUMP)  $(OBJS)  $(SX_UPPER_DEPS)  $(ASM_DEPS)  $(MAP)  $(S_UPPER_DEPS) )
	-@ xargs -P 2 -s 32000 -t -a clean_file.tmp $(RM)
	-@$(RM) clean_file.tmp
	-$(RM)  10_adc_uart_AI_test.elf
	-@echo ' '

secondary-outputs: $(OBJCOPY) $(SECONDARY_SIZE) $(OBJDUMP)

.PHONY: all clean dependents 

-include ../makefile.targets
