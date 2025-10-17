#include "imu.h"
#include "tim.h"
#include "main.h"



extern uint8_t counter;
IMU imu;

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
  if (htim == &htim6)
  {
      imu.acc_calculate();
      imu.gyro_calculate();

      counter++;
  }
}
