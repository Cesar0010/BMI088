//
// Created by Sesar on 2025/10/25.
//


#include "usart.h"
extern uint8_t rx_buffer[18];
void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size)
{
    if(huart == &huart3)
    {
        HAL_UARTEx_ReceiveToIdle_DMA(&huart3,rx_buffer, 18);

    }
}