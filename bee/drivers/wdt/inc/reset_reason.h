/*
 * Copyright (c) 2026, Realtek Semiconductor Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/** @defgroup  WDG_RESET_REASON    WDG reset reason
    * @brief This file introduces the watchdog reset reason
    * @{
    */

/*============================================================================*
 *               Constants
 *============================================================================*/
#ifndef __WDG_RESET_REASON_
#define __WDG_RESET_REASON_

#ifdef __cplusplus
extern "C" {
#endif

/** @addtogroup RESET_REASON RESET REASON
  * @brief RESET REASON module
  * @{
  */

/*============================================================================*
 *                         Types
 *============================================================================*/
/** @defgroup RESET_REASON_Exported_Types RESET REASON Exported Types
  * @{
  */

/**
 * \brief       This enum define SW RESET REASON for user.
 *
 * \ingroup     RESET_REASON_Exported_Types
 */
typedef enum _SW_RESET_REASON
{
    RESET_REASON_HW                          = 0x0,  /* HW reset */
    RESET_REASON_WDG_TIMEOUT                 = 0x1,  /* WDT reset */
    RESET_REASON_BOOT_EFUSE_INVALID          = 0x2,
    RESET_REASON_BOOT_FLASH_INVALID          = 0x3,
    RESET_REASON_BOOT_RETRY_COUNT_LIMIT      = 0x4,
    RESET_REASON_HARD_FAULT                  = 0x5,
    RESET_REASON_FLASH_IOCTL                 = 0x6,
    RESET_REASON_LOWER_STACK                 = 0x7,
    RESET_REASON_PASSWORD_DEBUG              = 0x8,
    RESET_REASON_ENTER_FT_MODE               = 0x9,
    RESET_REASON_SWITCH_TO_HCI_MODE          = 0xA,
    RESET_REASON_SWITCH_TO_OTA_MODE          = 0xB,
    RESET_REASON_DFU_FW_RESET                = 0xC,
    RESET_REASON_DFU_UPDATE_IMG              = 0xD,
    RESET_REASON_DFU_UPDATE_IMG_FAIL         = 0xE,
    RESET_REASON_DFU_DISCONN_RSP             = 0xF,
    RESET_REASON_DFU_DISCONN_IND             = 0x10,
    RESET_REASON_ROM_DFU_OPCODE_SYSTEM_RESET = 0x11,
    RESET_REASON_MP_RESET                    = 0x12,
    RESET_REASON_FEATURE_CHECK_FAIL          = 0x13,
    RESET_REASON_FLASH_LAYOUT_OVERFLOW       = 0x14,
    RESET_REASON_DFU_UPDATE_COMPRESSED_IMG   = 0x15,
    RESET_REASON_SECURITY_ONLY               = 0x16,
    RESET_REASON_AON_WDT_RESET_DLPS          = 0x17,
    RESET_REASON_POWER_DOWN_RESET            = 0x18,
    RESET_REASON_RESET_WRAPPER               = 0x19,
    RESET_REASON_MAX                         = 0xFF,
} T_SW_RESET_REASON;

/** End of group RESET_REASON_Exported_Types
  * @}
  */


#ifdef __cplusplus
}
#endif
/** @} */ /* End of group RESET_REASON */
#endif
