/*
 * hi6555v5_driver codec driver.
 *
 * Copyright (c) 2018 Hisilicon Technologies CO., Ltd.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 as
 * published by the Free Software Foundation.
 */

#ifndef __HI6555V5_H__
#define __HI6555V5_H__

#include <sound/soc.h>


#define PAGE_PMU_CODEC      0xC000
#define PAGE_PMU_CTRL       0x0
#define PAGE_PMU_HKADC      0x2000
#define PAGE_PMU_CTRL_REGB  0x400

#define SoCCODEC_START      0x0
#define SoCCODEC_END        0x28c
#define PMUCODEC_START      0x0
#define PMUCODEC_END        0x4c
#define PMUHKADC_START      0x0
#define PMUHKADC_END        0x10
#define PMUCLASSD_START     0x17A
#define PMUCLASSD_END       0x17D
#define PMUCTRL_START       0x0
#define PMUCTRL_END         0x583

#define ASPCFG_START        0x0
#define ASPCFG_END          0x2A8
#define AOIOC_START         0x0
#define AOIOC_END           0xFC0

#endif /* __HI6555V5_H__ */

