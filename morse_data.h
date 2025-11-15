// 文件: include/morse_data.h
// 团队: Xiaoya Gao, Qihao Zhao, Ziteng Zhao
// 描述: 定义 FreeRTOS 队列中传递的消息结构体和任务状态。

#ifndef MORSE_DATA_H
#define MORSE_DATA_H

#include <stdint.h>
#include <stdbool.h>

// --- 队列消息结构体 ---
typedef struct {
    char symbol;             // '.', '-', ' ', 或控制字符
    bool is_message_end;     // 消息结束标志
} morse_msg_t;

// --- 宏定义 ---
#define NO_SYMBOL 0          // 未检测到符号
#define IMU_FILTER_SIZE 5    // 移动平均滤波窗口大小
#define DOT_THRESHOLD_Z  13000 // Z 轴平放阈值 (点)
#define DASH_THRESHOLD_X 13000 // X 轴竖立阈值 (划)

// --- IMU 数据结构体 ---
typedef struct {
    int16_t x;
    int16_t y;
    int16_t z;
} imu_data_t;

// --- 传感器任务状态机 ---
typedef enum {
    STATE_WAIT_INPUT,        // 等待新的姿态输入
    STATE_RECORD_DOT,        // 检测到 '点'
    STATE_RECORD_DASH,       // 检测到 '划'
    STATE_RECORD_SPACE,      // 检测到 '空格' (按钮)
    STATE_DISABLED           // 禁用状态 (来自 UART 命令)
} sensor_state_t;

#endif // MORSE_DATA_H