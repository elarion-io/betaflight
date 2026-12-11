/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#define FC_TARGET_MCU     STM32F405

#define BOARD_NAME        ELARIONF405
#define MANUFACTURER_ID   ELRN

// One image for every board revision: v1.1-v1.2.3 carry an ICM-42688-P and a
// DPS368, v1.3 and later an LSM6DSOX (alternatives LSM6DSO, LSM6DSO16IS,
// ICM-42605) and a BMP581. The IMU and the baro are detected at runtime.
#define USE_ACC
#define USE_GYRO
#define USE_ACCGYRO_LSM6DSO
#define USE_GYRO_SPI_ICM42688P
#define USE_ACC_SPI_ICM42688P
#define USE_GYRO_SPI_ICM42605
#define USE_ACC_SPI_ICM42605
#define USE_SDCARD
#define USE_MAX7456
#define USE_BARO
#define USE_BARO_DPS310
#define USE_BARO_BMP581
#define USE_MAG
#define USE_MAG_LIS2MDL

#define USE_CHIRP

#define BEEPER_PIN PC15
#define MOTOR1_PIN PB6
#define MOTOR2_PIN PB7
#define MOTOR3_PIN PB0
#define MOTOR4_PIN PB1
#define MOTOR5_PIN PC8
#define MOTOR6_PIN PC9
#define MOTOR7_PIN PB10
#define MOTOR8_PIN PA15
#define RX_PPM_PIN PA3
#define SERVO1_PIN PB15
#define LED_STRIP_PIN PA8
#define UART1_TX_PIN PA9
#define UART2_TX_PIN PA2
#define UART3_TX_PIN PC10
#define UART4_TX_PIN PA0
#define UART6_TX_PIN PC6
#define UART1_RX_PIN PA10
#define UART2_RX_PIN PA3
#define UART3_RX_PIN PC11
#define UART4_RX_PIN PA1
#define UART5_RX_PIN PD2
#define UART6_RX_PIN PC7
#define I2C1_SCL_PIN PB8
#define I2C1_SDA_PIN PB9
#define USE_I2C_PULLUP
#define LED0_PIN PC13
#define SPI1_SCK_PIN PA5
#define SPI2_SCK_PIN PB13
#define SPI3_SCK_PIN PB3
#define SPI1_SDI_PIN PA6
#define SPI2_SDI_PIN PC2
#define SPI3_SDI_PIN PB4
#define SPI1_SDO_PIN PA7
#define SPI2_SDO_PIN PC3
#define SPI3_SDO_PIN PB5
#define CAMERA_CONTROL_PIN PB14
#define ADC_VBAT_PIN PC0
#define ADC_RSSI_PIN PC5
#define ADC_CURR_PIN PC1
#define SDCARD_SPI_CS_PIN PC14
#define PINIO2_PIN PC12
#define MAX7456_SPI_CS_PIN PB12
#define GYRO_1_EXTI_PIN PC4
#define GYRO_1_CS_PIN PA4

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, PB6,  1,  0) \
    TIMER_PIN_MAP( 1, PB7,  1,  0) \
    TIMER_PIN_MAP( 2, PB0,  2,  0) \
    TIMER_PIN_MAP( 3, PB1,  2,  0) \
    TIMER_PIN_MAP( 4, PC8,  2,  0) \
    TIMER_PIN_MAP( 5, PC9,  2,  0) \
    TIMER_PIN_MAP( 6, PB10, 1,  0) \
    TIMER_PIN_MAP( 7, PA15, 1,  0) \
    TIMER_PIN_MAP( 8, PB15, 3, -1) \
    TIMER_PIN_MAP( 9, PB14, 3, -1) \
    TIMER_PIN_MAP(10, PA8,  1,  0) \
    TIMER_PIN_MAP(11, PA3,  3, -1)

#define ADC1_DMA_OPT 0

#define MAG_I2C_INSTANCE I2CDEV_1
#define BARO_I2C_INSTANCE I2CDEV_1
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_SDCARD
#define DEFAULT_DSHOT_BURST DSHOT_DMAR_OFF
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE 110
#define DEFAULT_CURRENT_METER_SCALE 400
#define BEEPER_INVERTED
#define USE_SDCARD_SPI
#define SDCARD_SPI_INSTANCE SPI3
#define SYSTEM_HSE_MHZ 8
#define MAX7456_SPI_INSTANCE SPI2
// The OSD is the same STM32G431 MAX7456 emulation as on the H7, so it gets the
// H7 targets' 1 MHz limit.
#define MAX7456_MAX_SPI_CLK_HZ      1000000
#define MAX7456_INIT_MAX_SPI_CLK_HZ 1000000
#define DASHBOARD_I2C_INSTANCE I2CDEV_1
// VOUT1 (camera/VTX power) on PINIO2/USER2, the box the H7 uses for it. The
// output is inverted so the video stays powered until USER2 is activated: with
// no mode range assigned the pin keeps its init level, and a non-inverted pin
// would leave the camera, and with it the OSD, dark.
#define PINIO2_CONFIG (PINIO_CONFIG_MODE_OUT_PP | PINIO_CONFIG_OUT_INVERTED)
#define PINIO2_BOX 41
#define BOX_USER2_NAME "VOUT1 OFF"
#define GYRO_1_SPI_INSTANCE SPI1
// Right for every IMU above: all of them sit on the same footprint position
// with pin 1 in the same place, and the InvenSense and ST parts define their
// axes the same way relative to pin 1. CW90FLIP is the alignment v1.2.x boards
// have flown with.
#define GYRO_1_ALIGN CW90_DEG_FLIP

#define SERIALRX_UART SERIAL_PORT_USART2
#define SERIALRX_PROVIDER SERIALRX_SBUS
#define MSP_UART SERIAL_PORT_UART4
#define ESC_SENSOR_UART SERIAL_PORT_UART5
#define GPS_UART SERIAL_PORT_USART6
#define VTX_TRAMP_UART SERIAL_PORT_USART1
