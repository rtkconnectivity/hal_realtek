/*
 * Copyright (c) 2026, Realtek Semiconductor Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef RTL_CAN_DEF_H
#define RTL_CAN_DEF_H

#include "utils/rtl_utils.h"
#include "address_map.h"

#ifdef  __cplusplus
extern "C" {
#endif /* __cplusplus */

/*============================================================================*
 *                          CAN Features
 *============================================================================*/
#define CAN_SUPPORT_EXT_LOOPBACK                         (0) //!< The function is not supported.
#define CAN_SUPPORT_INT_MSK_STS                          (0) //!< The function is not supported.
#define CAN_SUPPORT_SLEEP_MODE                           (0) //!< The function is not supported.

/*============================================================================*
 *                         Types
 *============================================================================*/
/**
* \brief       CAN clock divider definition.
*
* \ingroup     CAN_Exported_Types
*/
typedef enum
{
    CAN_CLOCK_DIVIDER_1 = 0,      //!< DVI = 1 (40M / 1).
    CAN_CLOCK_DIVIDER_2 = 1,      //!< DVI = 2 (40M / 2).
} CANClockDiv_TypeDef;

#define IS_CAN_CLK_DIV(DIV)              (((DIV) == CAN_CLOCK_DIVIDER_1) || \
                                          ((DIV) == CAN_CLOCK_DIVIDER_2)) //!< Check if the input parameter is valid.

/**
* \brief       CAN clock source definition.
*
* \ingroup     CAN_Exported_Types
*/
typedef enum
{
    CAN_CLOCK_SRC_40M,      //!< The clock source of can is 40MHz.
} CANClockSrc_TypeDef;

#define IS_SPI_CLK_SOURCE(PERIPH)     ((PERIPH) == CAN_CLOCK_SRC_40M) //!< Check if the input parameter is valid.

/*============================================================================*
 *                          CAN Registers Memory Map
 *============================================================================*/
typedef struct            /*!< CAN Structure */
{
    __IO uint32_t  CAN_CTL;              /*!< 0x00 */
    __IO uint32_t  CAN_STS;              /*!< 0x04 */
    __IO uint32_t  CAN_FIFO_STS;         /*!< 0x08 */
    __IO uint32_t  CAN_BIT_TIMING;       /*!< 0x0C */
    __IO uint32_t  CAN_RSVD_0X10;        /*!< 0x10 */
    __IO uint32_t  CAN_RSVD_0X14;        /*!< 0x14 */
    __IO uint32_t  CAN_INT_EN;           /*!< 0x18 */
    __IO uint32_t  CAN_MB_RXINT_EN;      /*!< 0x1C */
    __IO uint32_t  CAN_MB_TXINT_EN;      /*!< 0x20 */
    __IO uint32_t  CAN_INT_FLAG;         /*!< 0x24 */
    __IO uint32_t  CAN_ERR_STATUS;       /*!< 0x28 */
    __IO uint32_t  CAN_ERR_CNT_CTL;      /*!< 0x2C */
    __IO uint32_t  CAN_ERR_CNT_STS;      /*!< 0x30 */
    __IO uint32_t  CAN_TX_ERROR_FLAG;    /*!< 0x34 */
    __IO uint32_t  CAN_TX_DONE;          /*!< 0x38 */
    __IO uint32_t  CAN_RX_DONE;          /*!< 0x3C */
    __IO uint32_t  CAN_TIME_STAMP;       /*!< 0x40 */
    __IO uint32_t  CAN_MB_TRIGGER;       /*!< 0x44 */
    __IO uint32_t  CAN_RXDMA_MSIZE;      /*!< 0x48 */
    __IO uint32_t  CAN_RX_DMA_DATA;      /*!< 0x4C */
    __IO uint32_t  CAN_SLEEP_MODE;       /*!< 0x50 */
    __IO uint32_t  CAN_TEST;             /*!< 0x54 */
    uint32_t  CAN_RSVD[42];              /*!< 0x58:0xFC */
    __IO uint32_t  CAN_MB0_15_STS[16];   /*!< 0x100:0x13C */
    uint32_t  CAN_RSVD1[48];             /*!< 0x140:0x1FC */
    __IO uint32_t  CAN_MB0_15_CTRL[16];  /*!< 0x200:0x23C */
    uint32_t  CAN_RSVD2[44];             /*!< 0x240:0x2EC */
    __IO uint32_t  CAN_MB_BA_END;        /*!< 0x2F0 */
    uint32_t  CAN_RSVD3[3];              /*!< 0x2F4:0x2FC */
    uint32_t  CAN_RSVD4[14];             /*!< 0x300:0x334 */
    __IO uint32_t  CAN_RAM_DATA[2];      /*!< 0x338:0x33C */
    __IO uint32_t  CAN_RAM_ARB;          /*!< 0x340 */
    __IO uint32_t  CAN_RAM_MASK;         /*!< 0x344 */
    __IO uint32_t  CAN_RAM_CS;           /*!< 0x348 */
    __IO uint32_t  CAN_RAM_CMD;          /*!< 0x34C */
} CAN_TypeDef;

/*============================================================================*
 *                          CAN Registers and Field Descriptions
 *============================================================================*/
/* 0x000        CAN_CTL
    0       R/W    can_en                  0x0
    1       R/W/ES bus_on_req              0x0
    2       R/W    can_tri_sample          0x0
    3       R/W    auto_re_tx_en           0x0
    4       R/W    test_mode_en            0x0
    5       R/W    rx_fifo_en              0x0
    7       R/W    can_rxdma_en            0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_en: 1;
        uint32_t bus_on_req: 1;
        uint32_t can_tri_sample: 1;
        uint32_t auto_re_tx_en: 1;
        uint32_t test_mode_en: 1;
        uint32_t rx_fifo_en: 1;
        uint32_t RESERVED_0: 1;
        uint32_t can_rxdma_en: 1;
    } b;
} CAN_0x00_TYPE_TypeDef;

/* 0x004        CAN_STS
    0       R      bus_on_state            0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        const uint32_t bus_on_state: 1;
    } b;
} CAN_0x04_TYPE_TypeDef;

/* 0x008        CAN_FIFO_STS
    0       R      fifo_msg_full           0x0
    1       R      fifo_msg_empty          0x0
    2       R      fifo_msg_overflow       0x0
    6:4     R      fifo_msg_lvl            0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        const uint32_t fifo_msg_full: 1;
        const uint32_t fifo_msg_empty: 1;
        const uint32_t fifo_msg_overflow: 1;
        const uint32_t RESERVED_0:  1;
        const uint32_t fifo_msg_lvl: 3;
    } b;
} CAN_0x08_TYPE_TypeDef;

/* 0x00C        CAN_BIT_TIMING
    7:0     R/W    can_tseg1               0x0
    15:8    R/W    can_tseg2               0x0
    18:16   R/W    can_sjw                 0x0
    31:24   R/W    can_brp                 0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_tseg1: 8;
        uint32_t can_tseg2: 8;
        uint32_t can_sjw: 3;
        uint32_t RESERVED_0:  5;
        uint32_t can_brp: 8;
    } b;
} CAN_0x0C_TYPE_TypeDef;

/* 0x018        CAN_INT_EN
    0       R/W    tx_int_en               0x0
    1       R/W    rx_int_en               0x0
    2       R/W    error_int_en            0x0
    3       R/W    wakeup_int_en           0x0
    4       R/W    busoff_int_en           0x0
    5       R/W    ram_move_done_int_en    0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t tx_int_en: 1;
        uint32_t rx_int_en: 1;
        uint32_t error_int_en: 1;
        uint32_t wakeup_int_en: 1;
        uint32_t busoff_int_en: 1;
        uint32_t ram_move_done_int_en: 1;
    } b;
} CAN_0x18_TYPE_TypeDef;

/* 0x01C        CAN_MB_RXINT_EN
    15:0    R/W    can_mb_rxint_en         0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_mb_rxint_en: 16;
    } b;
} CAN_0x1C_TYPE_TypeDef;

/* 0x020        CAN_MB_TXINT_EN
    15:0    R/W    can_mb_txint_en         0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_mb_txint_en: 16;
    } b;
} CAN_0x20_TYPE_TypeDef;

/* 0x024        CAN_INT_FLAG
    0       RW1C   tx_int_flag             0x0
    1       RW1C   rx_int_flag             0x0
    2       RW1C   error_int_flag          0x0
    3       RW1C   wakeup_int_flag         0x0
    4       RW1C   busoff_int_flag         0x0
    5       RW1C   ram_move_done_int_flag  0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t tx_int_flag: 1;
        uint32_t rx_int_flag: 1;
        uint32_t error_int_flag: 1;
        uint32_t wakeup_int_flag: 1;
        uint32_t busoff_int_flag: 1;
        uint32_t ram_move_done_int_flag: 1;
    } b;
} CAN_0x24_TYPE_TypeDef;

/* 0x028        CAN_ERR_STATUS
    0       RW1C   can_error_bit0          0x0
    1       RW1C   can_error_bit1          0x0
    2       RW1C   can_error_form          0x0
    3       RW1C   can_error_crc           0x0
    4       RW1C   can_error_stuff         0x0
    5       RW1C   can_error_ack           0x0
    8       RW1C   can_error_tx            0x0
    9       RW1C   can_error_rx            0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_error_bit0: 1;
        uint32_t can_error_bit1: 1;
        uint32_t can_error_form: 1;
        uint32_t can_error_crc: 1;
        uint32_t can_error_stuff: 1;
        uint32_t can_error_ack: 1;
        uint32_t RESERVED_0:  2;
        uint32_t can_error_tx: 1;
        uint32_t can_error_rx: 1;
    } b;
} CAN_0x28_TYPE_TypeDef;

/* 0x02C        CAN_ERR_CNT_CTL
    0       WA0    tx_err_cnt_clr          0x0
    1       WA0    rx_err_cnt_clr          0x0
    16:8    R/W    can_error_warn_th       0x60
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t tx_err_cnt_clr: 1;
        uint32_t rx_err_cnt_clr: 1;
        uint32_t RESERVED_0:  6;
        uint32_t can_error_warn_th: 9;
    } b;
} CAN_0x2C_TYPE_TypeDef;

/* 0x030        CAN_ERR_CNT_STS
    8:0     R      can_tec                 0x0
    24:16   R      can_rec                 0x0
    28      R      can_error_passive       0x0
    29      R      can_error_busoff        0x0
    30      R      can_error_warning       0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        const uint32_t can_tec: 9;
        const uint32_t RESERVED_1:  7;
        const uint32_t can_rec: 9;
        const uint32_t RESERVED_0:  3;
        const uint32_t can_error_passive: 1;
        const uint32_t can_error_busoff: 1;
        const uint32_t can_error_warning: 1;
    } b;
} CAN_0x30_TYPE_TypeDef;

/* 0x034        CAN_TX_ERROR_FLAG
    15:0    RW1CB  can_tx_error_flag       0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_tx_error_flag: 16;
    } b;
} CAN_0x34_TYPE_TypeDef;

/* 0x038        CAN_TX_DONE
    15:0    RW1CB  can_tx_done             0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_tx_done: 16;
    } b;
} CAN_0x38_TYPE_TypeDef;

/* 0x03C        CAN_RX_DONE
    15:0    RW1CB  can_rx_done             0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_rx_done: 16;
    } b;
} CAN_0x3C_TYPE_TypeDef;

/* 0x040        CAN_TIME_STAMP
    15:0    R      can_time_stamp          0x0
    23:16   R/W    can_time_stamp_div      0x0
    31      R/W    can_time_stamp_en       0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        const uint32_t can_time_stamp: 16;
        uint32_t can_time_stamp_div: 8;
        uint32_t RESERVED_0:  7;
        uint32_t can_time_stamp_en: 1;
    } b;
} CAN_0x40_TYPE_TypeDef;

/* 0x044        CAN_MB_TRIGGER
    15:0    R/W    tx_trigger_begin        0x0
    23:16   R/W    tx_trigger_close_offset 0x0
    24      R/W    tx_trigger_en           0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t tx_trigger_begin: 16;
        uint32_t tx_trigger_close_offset: 8;
        uint32_t tx_trigger_en: 1;
    } b;
} CAN_0x44_TYPE_TypeDef;

/* 0x048        CAN_RXDMA_MSIZE
    13:0    R      can_rxdma_msize         0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        const uint32_t can_rxdma_msize: 14;
    } b;
} CAN_0x48_TYPE_TypeDef;

/* 0x04C        CAN_RX_DMA_DATA
    31:0    RP     can_rx_dma_data         0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_rx_dma_data: 32;
    } b;
} CAN_0x4C_TYPE_TypeDef;

/* 0x050        CAN_SLEEP_MODE
    7:0     R/W    can_wakepin_flt_length  0x0
    8       R/W    can_wakepin_flt_en      0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_wakepin_flt_length: 8;
        uint32_t can_wakepin_flt_en: 1;
    } b;
} CAN_0x50_TYPE_TypeDef;

/* 0x054        CAN_TEST
    0       R/W    can_lpb_en              0x0
    1       R/W    can_silence_en          0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_lpb_en: 1;
        uint32_t can_silence_en: 1;
    } b;
} CAN_0x54_TYPE_TypeDef;

/* 0x100:0x13C        CAN_MB0_STS:CAN_MB15_STS
    0       R      can_msg_tx_req         0x0
    1       R      can_msg_tx_done        0x0
    2       R      can_msg_rx_rdy         0x0
    3       R      can_msg_rx_vld         0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        const uint32_t can_msg_tx_req: 1;
        const uint32_t can_msg_tx_done: 1;
        const uint32_t can_msg_rx_rdy: 1;
        const uint32_t can_msg_rx_vld: 1;
    } b;
} CAN_0x100_0x13C_TYPE_TypeDef;

/* 0x200:0x23C        CAN_MB0_CTRL:CAN_MB15_CTRL
    8:0     R/W    can_msg@_ba             0x0
    24      R/W/ES can_msg@_rxdma_en       0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_msg_ba: 9;
        uint32_t RESERVED_0:  15;
        uint32_t can_msg_rxdma_en: 1;
    } b;
} CAN_0x200_0x23C_TYPE_TypeDef;

/* 0x2F0
   9:0     R/W    can_msg_ba_end              10'h140
   31:10   R      reserved_dummy2f0_31_10     22'h0
*/
typedef union
{
    uint32_t d32;
    struct
    {
        uint32_t can_msg_ba_end: 10;
        const uint32_t reserved_0: 22;
    } b;
} CAN_0x2F0_TYPE_TypeDef;

/* 0x338:0x33C        CAN_RAM_DATA_1:CAN_RAM_DATA_0
    7:0     R/W/ES can_ram_data0          0x0
    15:8    R/W/ES can_ram_data1          0x0
    23:16   R/W/ES can_ram_data2          0x0
    31:24   R/W/ES can_ram_data3          0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_ram_data0: 8;
        uint32_t can_ram_data1: 8;
        uint32_t can_ram_data2: 8;
        uint32_t can_ram_data3: 8;
    } b;
} CAN_0x300_0x33C_TYPE_TypeDef;

/* 0x340        CAN_RAM_ARB
    28:0    R/W/ES can_ram_id              0x0
    29      R/W/ES can_ram_ide             0x0
    30      R/W/ES can_ram_rtr             0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_ram_id: 29;
        uint32_t can_ram_ide: 1;
        uint32_t can_ram_rtr: 1;
    } b;
} CAN_0x340_TYPE_TypeDef;

/* 0x344        CAN_RAM_MASK
    28:0    R/W/ES can_ram_id_mask         0x0
    29      R/W/ES can_ram_ide_mask        0x0
    30      R/W/ES can_ram_rtr_mask        0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_ram_id_mask: 29;
        uint32_t can_ram_ide_mask: 1;
        uint32_t can_ram_rtr_mask: 1;
    } b;
} CAN_0x344_TYPE_TypeDef;

/* 0x348        CAN_RAM_CS
    3:0     R/W/ES can_ram_dlc             0x0
    4       R/W/ES can_ram_lost            0x0
    5       R/W/ES can_ram_rxtx            0x0
    6       R/W/ES can_ram_autoreply       0x0
    10      R/W/ES can_ram_esi             0x0
    31:16   R/W/ES can_ram_timestamp       0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_ram_dlc: 4;
        uint32_t can_ram_lost: 1;
        uint32_t can_ram_rxtx: 1;
        uint32_t can_ram_autoreply: 1;
        uint32_t RESERVED_1:  1;
        uint32_t RESERVED_2: 2;
        uint32_t can_ram_esi: 1;
        uint32_t RESERVED_0:  5;
        uint32_t can_ram_timestamp: 16;
    } b;
} CAN_0x348_TYPE_TypeDef;

/* 0x34C        CAN_RAM_CMD
    7:0     R/W    can_ram_acc_num         0x0
    8       R/W    can_ram_acc_mask        0x0
    9       R/W    can_ram_acc_cs          0x0
    10      R/W    can_ram_acc_arb         0x0
    11:26   R/W    can_ram_acc_data       0x0
    29      R/W    can_ram_buffer_en       0x0
    30      R/W    can_ram_dir             0x0
    31      R/W/ES can_ram_start           0x0
*/
typedef union
{
    uint32_t d32;
    uint8_t d8[4];
    struct
    {
        uint32_t can_ram_acc_num: 8;
        uint32_t can_ram_acc_mask: 1;
        uint32_t can_ram_acc_cs: 1;
        uint32_t can_ram_acc_arb: 1;
        uint32_t can_ram_acc_data: 16;
        uint32_t RESERVED_0:  2;
        uint32_t can_ram_buffer_en: 1;
        uint32_t can_ram_dir: 1;
        uint32_t can_ram_start: 1;
    } b;
} CAN_0x34C_TYPE_TypeDef;

/*============================================================================*
 *                          CAN Declaration
 *============================================================================*/

#define CAN0                       ((CAN_TypeDef *) CAN_REG_BASE)
#define CAN                         CAN0

/*============================================================================*
 *                          CAN TYPE/API Wrappers
 *============================================================================*/
/** \defgroup CAN         CAN
  * \brief
  * \{
  */

/** \defgroup CAN_Exported_Constants CAN Exported Constants
  * \brief
  * \{
  */

/**
* \brief       To be compatible with the previous driver.
* \defgroup    CAN_Constants_Wrapper CAN Constants Wrapper
* \{
* \ingroup     CAN_Exported_Constants
*/

#define CAN_CLK_DIV_1              CAN_CLOCK_DIVIDER_1  //!< The macro is a wrapper for CAN_CLOCK_DIVIDER_1.
#define CAN_CLK_DIV_2              CAN_CLOCK_DIVIDER_2  //!< The macro is a wrapper for CAN_CLOCK_DIVIDER_2.

/** End of CAN Constants Wrapper
  * \}
  */

/** End of CAN_Exported_Constants
  * \}
  */

/** End of CAN
  * \}
  */

#ifdef  __cplusplus
}
#endif /* __cplusplus */

#endif /* RTL_CAN_DEF_H */

