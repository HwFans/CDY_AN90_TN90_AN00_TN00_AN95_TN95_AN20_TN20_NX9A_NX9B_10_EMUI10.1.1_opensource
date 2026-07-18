PLAT_VERSION=npu_v100
KERNEL_DIR :=$(srctree)


EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/inc
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/inc/comm
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/inc/model
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/inc/model/$(PLAT_VERSION)
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/device
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/device/core
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/platform/dts
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/platform
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/bbit_debugfs
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/bbit_debugfs/core
EXTRA_CFLAGS += -I$(KERNEL_DIR)/drivers/hisi/npu/bbit_debugfs/kprobe

LOCAL_PATH := $(call my-dir)

obj-$(CONFIG_NPU_BBIT_DEBUGFS) += npu_bbit_debugfs_module.o
npu_bbit_debugfs_module-objs :=npu_bbit_debugfs.o core/npu_bbit_core.o
