################################################################################
# Automatically-generated file. Do not edit!
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_peripheral_drivers/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/sleeptimer/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/clock_manager/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/hardware_drivers/rgb_led/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/config/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/iPMU_prog/iPMU_dotc/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/board/silabs/src/subdir.mk
-include simplicity_sdk_2025.6.2/platform/service/sleeptimer/src/subdir.mk
-include simplicity_sdk_2025.6.2/platform/service/sl_main/src/subdir.mk
-include simplicity_sdk_2025.6.2/platform/common/src/subdir.mk
-include autogen/ml/utils/subdir.mk
-include autogen/ml/third_party/tflm/subdir.mk
-include autogen/ml/third_party/cmsis_nn/subdir.mk
-include autogen/ml/tflite_micro_model/subdir.mk
-include autogen/ml/platform/si91x/subdir.mk
-include autogen/ml/platform/subdir.mk
-include autogen/ml/compiled_model/subdir.mk
-include autogen/ml/accelerator/mvpv1/subdir.mk
-include autogen/subdir.mk
-include aiml_2.1.2/src/features/audio/subdir.mk
-include aiml_2.1.2/src/dsp/subdir.mk
-include aiml_2.1.2/src/drivers/mic/subdir.mk
-include aiml_2.1.2/microfrontend/lib/subdir.mk
-include aiml_2.1.2/config/features/audio/subdir.mk
-include subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(CC_DEPS)),)
-include $(CC_DEPS)
endif
ifneq ($(strip $(C++_DEPS)),)
-include $(C++_DEPS)
endif
ifneq ($(strip $(CCM_DEPS)),)
-include $(CCM_DEPS)
endif
ifneq ($(strip $(C_UPPER_DEPS)),)
-include $(C_UPPER_DEPS)
endif
ifneq ($(strip $(CXX_DEPS)),)
-include $(CXX_DEPS)
endif
ifneq ($(strip $(CXXM_DEPS)),)
-include $(CXXM_DEPS)
endif
ifneq ($(strip $(C++M_DEPS)),)
-include $(C++M_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
ifneq ($(strip $(CPP_DEPS)),)
-include $(CPP_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := patient_monitoring_system
BUILD_ARTIFACT_EXTENSION := axf
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 

# All Target
all:
	+@$(MAKE) --no-print-directory main-build && $(MAKE) --no-print-directory post-build

# Main-build Target
main-build: patient_monitoring_system.axf

# Tool invocations
patient_monitoring_system.axf: $(OBJS) $(USER_OBJS) makefile objects.mk $(OPTIONAL_TOOL_DEPS)
	@echo 'Building target: $@'
	@echo 'Invoking: GNU ARM C++ Linker'
	arm-none-eabi-g++ -g -gdwarf-2 -mcpu=cortex-m4 -mthumb -T "C:\Users\Mohan Raj S\SimplicityStudio\v5_workspace\patient_monitoring_system\autogen\linkerfile_SoC.ld" -u _printf_float -fno-lto -Wl,--no-warn-rwx-segments --specs=nosys.specs -Xlinker --gc-sections -Xlinker -Map="patient_monitoring_system.map" -mfpu=fpv4-sp-d16 -mfloat-abi=softfp --specs=nano.specs -o patient_monitoring_system.axf -Wl,--start-group "./aiml_2.1.2/config/features/audio/sl_ml_audio_feature_generation_config_si91x.o" "./aiml_2.1.2/microfrontend/lib/activity_detection.o" "./aiml_2.1.2/microfrontend/lib/activity_detection_util.o" "./aiml_2.1.2/microfrontend/lib/dc_notch_filter.o" "./aiml_2.1.2/microfrontend/lib/dc_notch_filter_util.o" "./aiml_2.1.2/microfrontend/lib/filterbank.o" "./aiml_2.1.2/microfrontend/lib/filterbank_util.o" "./aiml_2.1.2/microfrontend/lib/frontend.o" "./aiml_2.1.2/microfrontend/lib/frontend_util.o" "./aiml_2.1.2/microfrontend/lib/log_lut.o" "./aiml_2.1.2/microfrontend/lib/log_scale.o" "./aiml_2.1.2/microfrontend/lib/log_scale_util.o" "./aiml_2.1.2/microfrontend/lib/noise_reduction.o" "./aiml_2.1.2/microfrontend/lib/noise_reduction_util.o" "./aiml_2.1.2/microfrontend/lib/pcan_gain_control.o" "./aiml_2.1.2/microfrontend/lib/pcan_gain_control_util.o" "./aiml_2.1.2/microfrontend/lib/window.o" "./aiml_2.1.2/microfrontend/lib/window_util.o" "./aiml_2.1.2/src/drivers/mic/sl_ml_mic_i2s_si91x.o" "./aiml_2.1.2/src/dsp/sl_ml_fft.o" "./aiml_2.1.2/src/features/audio/sl_ml_audio_feature_generation_init_si91x.o" "./aiml_2.1.2/src/features/audio/sl_ml_audio_feature_generation_si91x.o" "./app.o" "./audio_classifier.o" "./audio_classifier_config.o" "./main.o" "./recognize_commands.o" "./autogen/ml/accelerator/mvpv1/add_compiled.o" "./autogen/ml/accelerator/mvpv1/add_registration.o" "./autogen/ml/accelerator/mvpv1/conv2d_compiled.o" "./autogen/ml/accelerator/mvpv1/conv2d_registration.o" "./autogen/ml/accelerator/mvpv1/depthwise_conv2d_compiled.o" "./autogen/ml/accelerator/mvpv1/depthwise_conv2d_registration.o" "./autogen/ml/accelerator/mvpv1/fully_connected_compiled.o" "./autogen/ml/accelerator/mvpv1/fully_connected_registration.o" "./autogen/ml/accelerator/mvpv1/mvpv1_accelerator_utils.o" "./autogen/ml/accelerator/mvpv1/mvpv1_compiled_kernel_executor.o" "./autogen/ml/accelerator/mvpv1/mvpv1_helpers.o" "./autogen/ml/accelerator/mvpv1/mvpv1_kernel_registration_helper.o" "./autogen/ml/accelerator/mvpv1/mvpv1_kernel_utils.o" "./autogen/ml/accelerator/mvpv1/pooling2d_compiled.o" "./autogen/ml/accelerator/mvpv1/pooling2d_registration.o" "./autogen/ml/accelerator/mvpv1/softmax_registration.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_accelerator.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_accelerator_profiler.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_accelerator_registration.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_context.o" "./autogen/ml/compiled_model/compiled_model_cache.o" "./autogen/ml/compiled_model/compiled_model_context.o" "./autogen/ml/compiled_model/compiled_model_utils.o" "./autogen/ml/compiled_model/dma_manager.o" "./autogen/ml/platform/microsecond_timer.o" "./autogen/ml/platform/si91x/ml_clock_helper.o" "./autogen/ml/platform/si91x/si91x_dma_manager.o" "./autogen/ml/tflite_micro_model/tflite_micro_accelerator.o" "./autogen/ml/tflite_micro_model/tflite_micro_compiled_allocator.o" "./autogen/ml/tflite_micro_model/tflite_micro_logger.o" "./autogen/ml/tflite_micro_model/tflite_micro_model-attributes.o" "./autogen/ml/tflite_micro_model/tflite_micro_model-callbacks.o" "./autogen/ml/tflite_micro_model/tflite_micro_model-load.o" "./autogen/ml/tflite_micro_model/tflite_micro_model.o" "./autogen/ml/tflite_micro_model/tflite_micro_model_context.o" "./autogen/ml/tflite_micro_model/tflite_micro_model_helper.o" "./autogen/ml/tflite_micro_model/tflite_micro_model_status.o" "./autogen/ml/tflite_micro_model/tflite_micro_profiler.o" "./autogen/ml/tflite_micro_model/tflite_micro_profiler_metrics.o" "./autogen/ml/tflite_micro_model/tflite_micro_tensor.o" "./autogen/ml/tflite_micro_model/tflite_model_parameters.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_mat_mult_nt_t_s16.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_mat_mult_nt_t_s4.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_mat_mult_nt_t_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_softmax_common_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_per_ch_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_s16.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_s4.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_q7_to_q15_with_offset.o" "./autogen/ml/third_party/cmsis_nn/arm_s8_to_s16_unordered_with_offset.o" "./autogen/ml/third_party/cmsis_nn/arm_softmax_s16.o" "./autogen/ml/third_party/cmsis_nn/arm_softmax_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_softmax_s8_s16.o" "./autogen/ml/third_party/tflm/common.o" "./autogen/ml/third_party/tflm/error_reporter.o" "./autogen/ml/third_party/tflm/flatbuffer_conversions.o" "./autogen/ml/third_party/tflm/flatbuffer_conversions_bridge.o" "./autogen/ml/third_party/tflm/flatbuffer_utils.o" "./autogen/ml/third_party/tflm/kernel_util.o" "./autogen/ml/third_party/tflm/memory_helpers.o" "./autogen/ml/third_party/tflm/micro_allocation_info.o" "./autogen/ml/third_party/tflm/micro_allocator.o" "./autogen/ml/third_party/tflm/micro_context.o" "./autogen/ml/third_party/tflm/micro_error_reporter.o" "./autogen/ml/third_party/tflm/micro_interpreter.o" "./autogen/ml/third_party/tflm/micro_interpreter_context.o" "./autogen/ml/third_party/tflm/micro_interpreter_graph.o" "./autogen/ml/third_party/tflm/micro_interpreter_override.o" "./autogen/ml/third_party/tflm/micro_log.o" "./autogen/ml/third_party/tflm/micro_op_resolver.o" "./autogen/ml/third_party/tflm/micro_resource_variable.o" "./autogen/ml/third_party/tflm/micro_utils.o" "./autogen/ml/third_party/tflm/portable_tensor_utils.o" "./autogen/ml/third_party/tflm/quantization_util.o" "./autogen/ml/third_party/tflm/reshape.o" "./autogen/ml/third_party/tflm/reshape_common.o" "./autogen/ml/third_party/tflm/schema_utils.o" "./autogen/ml/third_party/tflm/single_arena_buffer_allocator.o" "./autogen/ml/third_party/tflm/softmax.o" "./autogen/ml/third_party/tflm/softmax_common.o" "./autogen/ml/third_party/tflm/tensor_ctypes.o" "./autogen/ml/third_party/tflm/tlki-common.o" "./autogen/ml/third_party/tflm/tlmk-kernel_util.o" "./autogen/ml/utils/default_writer.o" "./autogen/ml/utils/list.o" "./autogen/ml/utils/logging.o" "./autogen/ml/utils/profiler.o" "./autogen/ml/utils/profiler_fullname.o" "./autogen/ml/utils/profiling.o" "./autogen/ml/utils/string.o" "./autogen/sl_event_handler.o" "./autogen/sl_si91x_rgb_led_instances.o" "./simplicity_sdk_2025.6.2/platform/common/src/sl_assert.o" "./simplicity_sdk_2025.6.2/platform/common/src/sl_core_cortexm.o" "./simplicity_sdk_2025.6.2/platform/common/src/sl_syscalls.o" "./simplicity_sdk_2025.6.2/platform/service/sl_main/src/sl_main_init.o" "./simplicity_sdk_2025.6.2/platform/service/sl_main/src/sl_main_init_memory.o" "./simplicity_sdk_2025.6.2/platform/service/sl_main/src/sl_main_process_action.o" "./simplicity_sdk_2025.6.2/platform/service/sleeptimer/src/sl_sleeptimer.o" "./wiseconnect3_sdk_3.5.2/components/board/silabs/src/rsi_board.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/iPMU_prog/iPMU_dotc/ipmu_apis.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/iPMU_prog/iPMU_dotc/rsi_system_config_917.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/rsi_deepsleep_soc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/rsi_ps_ram_func.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/startup_si91x.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/system_si91x.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/rsi_debug.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/sl_si91x_stack_object_declare.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/syscalls.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/config/src/rsi_nvic_priorities_config.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/SAI.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/UDMA.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/USART.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/hardware_drivers/rgb_led/src/sl_si91x_rgb_led.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/aux_reference_volt_config.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/clock_update.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_adc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_crc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_dac.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_egpio.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_gpdma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_i2s.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_opamp.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_qspi.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_sysrtc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_timers.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_udma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_udma_wrapper.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_usart.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/clock_manager/src/sl_si91x_clock_manager.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/sleeptimer/src/sl_sleeptimer_hal_si91x_sysrtc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_bod.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_ipmu.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_pll.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_rtc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_temp_sensor.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_time_period.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_ulpss_clk.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_adc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_bjt_temperature_sensor.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_dma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_driver_gpio.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_i2s.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_peripheral_drivers/src/sl_si91x_peripheral_gpio.o" "C:/Users/Mohan Raj S/SimplicityStudio/SDKs/simplicity_sdk//util/third_party/cmsis/lib/gcc/cortex-m4/libCMSISDSP.a" -lgcc -lnosys -lc -lm -lstdc++ -Wl,--end-group -Wl,--start-group -lgcc -lc -lnosys -Wl,--end-group
	@echo 'Finished building target: $@'
	@echo ' '

	@echo 'Building out file: patient_monitoring_system.out'
	arm-none-eabi-objcopy "patient_monitoring_system.axf" "patient_monitoring_system.out"
	@echo ' '

	@echo 'Building hex file: patient_monitoring_system.hex'
	arm-none-eabi-objcopy -O ihex "patient_monitoring_system.axf" "patient_monitoring_system.hex"
	@echo ' '

	@echo 'Building bin file: patient_monitoring_system.bin'
	arm-none-eabi-objcopy -O binary "patient_monitoring_system.axf" "patient_monitoring_system.bin"
	@echo ' '

	@echo 'Building s37 file: patient_monitoring_system.s37'
	arm-none-eabi-objcopy -O srec "patient_monitoring_system.axf" "patient_monitoring_system.s37"
	@echo ' '

	@echo 'Running size tool'
	arm-none-eabi-size "patient_monitoring_system.axf" -A
	@echo ' '

# Other Targets
clean:
	-@$(foreach FILE, $(CC_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C++_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CCM_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(EXECUTABLES), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(OBJS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C_UPPER_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CXX_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CXXM_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C++M_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CPP_DEPS), $(shell $(RM) $(FILE)) )
	-$(RM) patient_monitoring_system.axf
	-@echo ' '

post-build:
	-"C:\SiliconLabs\SimplicityStudio\v5\developer\adapter_packs\commander\commander.exe" postbuild "C:\Users\Mohan Raj S\SimplicityStudio\v5_workspace\patient_monitoring_system/patient_monitoring_system.slpb" --parameter build_dir:"C:\Users\Mohan Raj S\SimplicityStudio\v5_workspace\patient_monitoring_system\GNU ARM v12.2.1 - Default"
	-@echo ' '

.PHONY: all clean dependents main-build post-build

-include ../makefile.targets
