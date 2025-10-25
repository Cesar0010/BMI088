//
// Created by Sesar on 2025/10/25.
//
#include "usart.h"
#include "RCC.h"
Rcc rcc;



extern uint8_t rx_buffer[18];
void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size)
{
    if(huart == &huart3)
    {
        HAL_UARTEx_ReceiveToIdle_DMA(&huart3,rx_buffer, 18);
        rcc.rx_buffer_ = rx_buffer;
        rcc.last_tick = rcc.tick;
        rcc.tick = HAL_GetTick();
        if (rcc.tick - rcc.last_tick > 1000)
        {
            rcc.connected = false;
        }
        else
        {
            rcc.connected = true;
        }
        rcc.handle();
    }
}