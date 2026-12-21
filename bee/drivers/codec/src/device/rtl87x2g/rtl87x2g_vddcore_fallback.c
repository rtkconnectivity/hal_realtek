/*
 * Copyright (c) 2026, Realtek Semiconductor Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdbool.h>

/*
 * The strong definition lives in the ADC driver (rtl87x2g_adc.c) and is only
 * built when CONFIG_REALTEK_BEE_ADC is enabled. Provide a weak fallback so
 * codec/i2s-only builds can still link.
 */

typedef enum
{
    AUTO_SWITCH_TABLE0_IDLE_MODE            = 0,
    AUTO_SWITCH_TABLE1_XTAL_MODE_TRANSITION = 1,
    AUTO_SWITCH_TABLE2_TXAFE1_TRX_MODE      = 2,
    AUTO_SWITCH_TABLE3_TXAFE2_TRX_MODE      = 3,
    AUTO_SWITCH_TABLE4_TXAFE1_TX_4DBM_MODE  = 4,

    AUTO_SWITCH_TABLE_MAX                   = 5,
}
AUTO_SWITCH_TABLE_TYPE;

extern void (*pmu_auto_switch_map_force_base_level)(AUTO_SWITCH_TABLE_TYPE type, bool enable);

__attribute__((weak)) void force_vddcore_1v2_for_auxadc(bool enable)
{
    static bool current_state = false;

    if (current_state != enable)
    {
        pmu_auto_switch_map_force_base_level(AUTO_SWITCH_TABLE3_TXAFE2_TRX_MODE, enable);
        current_state = enable;
    }
}
