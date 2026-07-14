#pragma once

#include "rc522_types.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Receiver gain configured through RFCfgReg.RxGain[2:0].
 */
typedef enum
{
    RC522_PCD_RX_GAIN_18_DB = 0x00,
    RC522_PCD_RX_GAIN_23_DB = 0x10,
    RC522_PCD_RX_GAIN_18_DB_2 = 0x20,
    RC522_PCD_RX_GAIN_23_DB_2 = 0x30,
    RC522_PCD_RX_GAIN_33_DB = 0x40,
    RC522_PCD_RX_GAIN_38_DB = 0x50,
    RC522_PCD_RX_GAIN_43_DB = 0x60,
    RC522_PCD_RX_GAIN_48_DB = 0x70,
} rc522_pcd_rx_gain_t;

/**
 * @brief Set receiver gain
 */
esp_err_t rc522_pcd_set_rx_gain(const rc522_handle_t rc522, rc522_pcd_rx_gain_t gain);

/**
 * @brief Get receiver gain
 */
esp_err_t rc522_pcd_get_rx_gain(const rc522_handle_t rc522, rc522_pcd_rx_gain_t *gain);

/**
 * @brief Set p-driver conductance during periods of no modulation
 *
 * @param rc522 RC522 handle
 * @param conductance CWGsPReg.CWGsP[5:0] value (0x00..0x3F)
 */
esp_err_t rc522_pcd_set_cw_gsp(const rc522_handle_t rc522, uint8_t conductance);

/**
 * @brief Get p-driver conductance during periods of no modulation
 */
esp_err_t rc522_pcd_get_cw_gsp(const rc522_handle_t rc522, uint8_t *conductance);

#ifdef __cplusplus
}
#endif
