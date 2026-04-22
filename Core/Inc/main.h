/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */
void LedOn (GPIO_TypeDef* GPIOx, uint16_t GPIO_PIN);
/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define IGN1_OUT_Pin GPIO_PIN_4
#define IGN1_OUT_GPIO_Port GPIOA
#define START_OUT_Pin GPIO_PIN_5
#define START_OUT_GPIO_Port GPIOA
#define START_IN_Pin GPIO_PIN_6
#define START_IN_GPIO_Port GPIOA
#define START_IN_EXTI_IRQn EXTI9_5_IRQn
#define IGN2_OUT_Pin GPIO_PIN_7
#define IGN2_OUT_GPIO_Port GPIOA
#define U__IN_Pin GPIO_PIN_4
#define U__IN_GPIO_Port GPIOC
#define U__IN_EXTI_IRQn EXTI4_IRQn
#define V_12_IN_Pin GPIO_PIN_5
#define V_12_IN_GPIO_Port GPIOC
#define V_12_IN_EXTI_IRQn EXTI9_5_IRQn
#define GND_IN_Pin GPIO_PIN_0
#define GND_IN_GPIO_Port GPIOB
#define GND_IN_EXTI_IRQn EXTI0_IRQn
#define ACC_IN_Pin GPIO_PIN_1
#define ACC_IN_GPIO_Port GPIOB
#define ACC_IN_EXTI_IRQn EXTI1_IRQn
#define CAN1_H_IN_Pin GPIO_PIN_2
#define CAN1_H_IN_GPIO_Port GPIOB
#define CAN1_H_IN_EXTI_IRQn EXTI2_IRQn
#define CAN1_L_IN_Pin GPIO_PIN_7
#define CAN1_L_IN_GPIO_Port GPIOE
#define CAN1_L_IN_EXTI_IRQn EXTI9_5_IRQn
#define CAN2_H_IN_Pin GPIO_PIN_8
#define CAN2_H_IN_GPIO_Port GPIOE
#define CAN2_H_IN_EXTI_IRQn EXTI9_5_IRQn
#define CAN2_L_IN_Pin GPIO_PIN_9
#define CAN2_L_IN_GPIO_Port GPIOE
#define CAN2_L_IN_EXTI_IRQn EXTI9_5_IRQn
#define CAN3_H_IN_Pin GPIO_PIN_10
#define CAN3_H_IN_GPIO_Port GPIOE
#define CAN3_H_IN_EXTI_IRQn EXTI15_10_IRQn
#define CAN3_L_IN_Pin GPIO_PIN_11
#define CAN3_L_IN_GPIO_Port GPIOE
#define CAN3_L_IN_EXTI_IRQn EXTI15_10_IRQn
#define CAN2_L_K_OUT_Pin GPIO_PIN_12
#define CAN2_L_K_OUT_GPIO_Port GPIOE
#define CAN2_H_K_OUT_Pin GPIO_PIN_13
#define CAN2_H_K_OUT_GPIO_Port GPIOE
#define CAN1_L_K_OUT_Pin GPIO_PIN_14
#define CAN1_L_K_OUT_GPIO_Port GPIOE
#define CAN1_H_K_OUT_Pin GPIO_PIN_15
#define CAN1_H_K_OUT_GPIO_Port GPIOE
#define CAN3_L_OUT_Pin GPIO_PIN_10
#define CAN3_L_OUT_GPIO_Port GPIOB
#define CAN3_H_OUT_Pin GPIO_PIN_11
#define CAN3_H_OUT_GPIO_Port GPIOB
#define CAN2_L_B_OUT_Pin GPIO_PIN_12
#define CAN2_L_B_OUT_GPIO_Port GPIOB
#define CAN2_H_B_OUT_Pin GPIO_PIN_13
#define CAN2_H_B_OUT_GPIO_Port GPIOB
#define CAN1_L_B_OUT_Pin GPIO_PIN_14
#define CAN1_L_B_OUT_GPIO_Port GPIOB
#define CAN1_H_B_OUT_Pin GPIO_PIN_15
#define CAN1_H_B_OUT_GPIO_Port GPIOB
#define ACC_OUT_Pin GPIO_PIN_8
#define ACC_OUT_GPIO_Port GPIOD
#define GND_OUT_Pin GPIO_PIN_9
#define GND_OUT_GPIO_Port GPIOD
#define V_12_OUT_Pin GPIO_PIN_10
#define V_12_OUT_GPIO_Port GPIOD
#define U__OUT_Pin GPIO_PIN_11
#define U__OUT_GPIO_Port GPIOD
#define LIN1_IN_Pin GPIO_PIN_12
#define LIN1_IN_GPIO_Port GPIOD
#define LIN1_IN_EXTI_IRQn EXTI15_10_IRQn
#define IGN2_IN_Pin GPIO_PIN_13
#define IGN2_IN_GPIO_Port GPIOD
#define IGN2_IN_EXTI_IRQn EXTI15_10_IRQn
#define IGN1_IN_Pin GPIO_PIN_14
#define IGN1_IN_GPIO_Port GPIOD
#define IGN1_IN_EXTI_IRQn EXTI15_10_IRQn
#define LIN1_OUT_Pin GPIO_PIN_15
#define LIN1_OUT_GPIO_Port GPIOD
#define AUDIO_Pin GPIO_PIN_6
#define AUDIO_GPIO_Port GPIOC
#define REZIM_Pin GPIO_PIN_9
#define REZIM_GPIO_Port GPIOC
#define LED12_ACC_Pin GPIO_PIN_1
#define LED12_ACC_GPIO_Port GPIOD
#define LED11_LIN1_Pin GPIO_PIN_2
#define LED11_LIN1_GPIO_Port GPIOD
#define LED10_IGN2_Pin GPIO_PIN_3
#define LED10_IGN2_GPIO_Port GPIOD
#define LED9_START_Pin GPIO_PIN_4
#define LED9_START_GPIO_Port GPIOD
#define LED8_IGN1_Pin GPIO_PIN_5
#define LED8_IGN1_GPIO_Port GPIOD
#define LED7__U_Pin GPIO_PIN_6
#define LED7__U_GPIO_Port GPIOD
#define LED6__12_Pin GPIO_PIN_7
#define LED6__12_GPIO_Port GPIOD
#define LED5_GND_Pin GPIO_PIN_3
#define LED5_GND_GPIO_Port GPIOB
#define LED4_CAN2L_Pin GPIO_PIN_4
#define LED4_CAN2L_GPIO_Port GPIOB
#define LED3_CAN2H_Pin GPIO_PIN_5
#define LED3_CAN2H_GPIO_Port GPIOB
#define LED2_CAN1L_Pin GPIO_PIN_6
#define LED2_CAN1L_GPIO_Port GPIOB
#define LED1_CAN1H_Pin GPIO_PIN_7
#define LED1_CAN1H_GPIO_Port GPIOB
#define LED_RED_Pin GPIO_PIN_8
#define LED_RED_GPIO_Port GPIOB
#define LED_GREEN_Pin GPIO_PIN_9
#define LED_GREEN_GPIO_Port GPIOB
#define LED14_CAN3L_Pin GPIO_PIN_0
#define LED14_CAN3L_GPIO_Port GPIOE
#define LED13_CAN3H_Pin GPIO_PIN_1
#define LED13_CAN3H_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
