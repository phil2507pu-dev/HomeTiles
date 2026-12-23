#pragma once

#include "src/devices/hardware_io_profile.h"

namespace DeviceWaveshareS3TouchLCD7B {

// Free sensor / UART1 header GPIOs on the Waveshare ESP32-S3-Touch-LCD-7B.
// All RGB panel pins (1, 2, 3, 5, 7, 10, 14, 17, 18, 21, 38..42, 45..48),
// I2C0/CH32V003 (8, 9), touch INT (4), and USB Serial/JTAG (19, 20) stay reserved.
inline constexpr Device::HardwareIoPinOption kHardwareIoPins[] = {
    {6, Device::kHardwareIoPinSwitch | Device::kHardwareIoPinTemperature,
     "Sensor header GPIO 6"},
    {15, Device::kHardwareIoPinSwitch | Device::kHardwareIoPinTemperature,
     "UART1 header GPIO 15 (RXD)"},
    {16, Device::kHardwareIoPinSwitch | Device::kHardwareIoPinTemperature,
     "UART1 header GPIO 16 (TXD)"},
};

inline constexpr Device::HardwareIoProfile kHardwareIoProfile =
    Device::makeHardwareIoProfile(kHardwareIoPins);

}  // namespace DeviceWaveshareS3TouchLCD7B
