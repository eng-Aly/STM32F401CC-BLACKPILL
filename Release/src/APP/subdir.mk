################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/APP/_initialize_hardware.c \
../src/APP/_write.c \
../src/APP/main.c \
../src/APP/stm32f4xx_hal_msp.c 

OBJS += \
./src/APP/_initialize_hardware.o \
./src/APP/_write.o \
./src/APP/main.o \
./src/APP/stm32f4xx_hal_msp.o 

C_DEPS += \
./src/APP/_initialize_hardware.d \
./src/APP/_write.d \
./src/APP/main.d \
./src/APP/stm32f4xx_hal_msp.d 


# Each subdirectory must supply rules for building sources it contributes
src/APP/%.o: ../src/APP/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: Cross ARM GNU C Compiler'
	arm-none-eabi-gcc -mcpu=cortex-m4 -mthumb -mfloat-abi=soft -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -ffreestanding -Wall -Wextra  -g -DNDEBUG -DSTM32F401xC -DUSE_HAL_DRIVER -DHSE_VALUE=8000000 -I"../include" -I"../system/include" -I"../system/include/cmsis" -I"../system/include/stm32f4-hal" -I"D:\Iti advanced embedded\STM32F401CC-BlackPill\STM32F401CC-BLACKPILL\src\APP" -I"D:\Iti advanced embedded\STM32F401CC-BlackPill\STM32F401CC-BLACKPILL\src\HAL" -I"D:\Iti advanced embedded\STM32F401CC-BlackPill\STM32F401CC-BLACKPILL\src\LIB" -I"D:\Iti advanced embedded\STM32F401CC-BlackPill\STM32F401CC-BLACKPILL\src\MCAL" -I"D:\Iti advanced embedded\STM32F401CC-BlackPill\STM32F401CC-BLACKPILL\src\RTOS" -std=gnu11 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


