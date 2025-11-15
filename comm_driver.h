// 文件: include/comm_driver.h
#ifndef COMM_DRIVER_H
#define COMM_DRIVER_H

#include <stdbool.h>

void uart_init(void);
void uart_send_char(char symbol);
void button_init(void);
bool is_button_pressed(void);

// UART 命令接收接口 (用于 Enable/Disable)
bool uart_receive_char_nonblocking(char *received_char);

#endif // COMM_DRIVER_H