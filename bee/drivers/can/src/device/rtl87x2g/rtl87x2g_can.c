/*
 * Copyright (c) 2026, Realtek Semiconductor Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/* Includes ------------------------------------------------------------------*/
#include "rtl_can.h"
#include "pcc_reg.h"
#include "utils.h"

#define CANx                        CAN

bool CAN_ClkGet(CANClockSrc_TypeDef *ClockSrc, CANClockDiv_TypeDef *ClockDiv)
{
    *ClockSrc = CAN_CLOCK_SRC_40M;
    *ClockDiv = (PERIBLKCTRL_PERI_CLK->u_320.BITS_320.can_ck_en == 0) ? CAN_CLOCK_DIVIDER_1 :
                (CANClockDiv_TypeDef)PERIBLKCTRL_PERI_CLK->u_320.BITS_320.r_can_scan_div_sel;

    return true;
}

void CAN_ClkDivConfig(CANClockDiv_TypeDef div)
{
    assert_param(IS_CAN_CLK_DIV(div));

    if (CANx == CAN0)
    {
        /* disable clock first */
        PERIBLKCTRL_PERI_CLK->u_320.BITS_320.can_ck_en = 0;
        platform_delay_us(1);

        PERIBLKCTRL_PERI_CLK->u_320.BITS_320.r_can_scan_div_sel = div;

        platform_delay_us(1);
        PERIBLKCTRL_PERI_CLK->u_320.BITS_320.can_ck_en = 1;
    }
}


