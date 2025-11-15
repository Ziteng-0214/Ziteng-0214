// 文件: include/imu_driver.h
#ifndef IMU_DRIVER_H
#define IMU_DRIVER_H

#include "morse_data.h"

void imu_init(void);
// 核心接口：获取滤波后的 IMU 数据
imu_data_t get_filtered_imu_data(void);

#endif // IMU_DRIVER_H