/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "stdio.h"
#include "string.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
//Pins output
#define OPin1		LIN1_OUT_Pin
#define OPin2		IGN2_OUT_Pin
#define	OPin3		START_OUT_Pin
#define	OPin4		IGN1_OUT_Pin
#define	OPin5		GND_OUT_Pin
#define	OPin6		ACC_OUT_Pin
#define	OPin7		V_12_OUT_Pin
#define	OPin8		U__OUT_Pin
#define	OPin9		CAN1_H_B_OUT_Pin
#define	OPin10		CAN1_H_K_OUT_Pin
#define	OPin11		CAN1_L_B_OUT_Pin
#define	OPin12		CAN1_L_K_OUT_Pin
#define	OPin13		CAN2_H_B_OUT_Pin
#define	OPin14		CAN2_H_K_OUT_Pin
#define	OPin15		CAN2_L_B_OUT_Pin
#define	OPin16		CAN2_L_K_OUT_Pin
#define	OPin17		CAN3_H_OUT_Pin
#define	OPin18		CAN3_L_OUT_Pin

//Ports output
#define OPort1		LIN1_OUT_GPIO_Port
#define OPort2		IGN2_OUT_GPIO_Port
#define OPort3		START_OUT_GPIO_Port
#define	OPort4		IGN1_OUT_GPIO_Port
#define	OPort5		GND_OUT_GPIO_Port
#define	OPort6		ACC_OUT_GPIO_Port
#define	OPort7		V_12_OUT_GPIO_Port
#define	OPort8		U__OUT_GPIO_Port
#define	OPort9		CAN1_H_B_OUT_GPIO_Port
#define	OPort10		CAN1_H_K_OUT_GPIO_Port
#define	OPort11		CAN1_L_B_OUT_GPIO_Port
#define	OPort12		CAN1_L_K_OUT_GPIO_Port
#define	OPort13		CAN2_H_B_OUT_GPIO_Port
#define	OPort14		CAN2_H_K_OUT_GPIO_Port
#define	OPort15		CAN2_L_B_OUT_GPIO_Port
#define	OPort16		CAN2_L_K_OUT_GPIO_Port
#define	OPort17		CAN3_H_OUT_GPIO_Port
#define	OPort18		CAN3_L_OUT_GPIO_Port

//Pin  input
#define IPin1		LIN1_IN_Pin
#define IPin2		IGN2_IN_Pin
#define IPin3		START_IN_Pin
#define IPin4		IGN1_IN_Pin
#define IPin5		GND_IN_Pin
#define IPin6		ACC_IN_Pin
#define IPin7		V_12_IN_Pin
#define IPin8		U__IN_Pin
#define IPin9		CAN1_H_IN_Pin
#define IPin10		CAN1_L_IN_Pin
#define IPin11		CAN2_H_IN_Pin
#define IPin12		CAN2_L_IN_Pin
#define IPin13		CAN3_H_IN_Pin
#define IPin14		CAN3_L_IN_Pin

//Ports input
/*#define IPorts1		LIN1_IN_GPIO_Port
#define IPorts2		IGN2_IN_GPIO_Port
#define IPorts3		START_IN_GPIO_Port
#define IPorts4		IGN1_IN_GPIO_Port
#define IPorts5		GND_IN_GPIO_Port
#define IPorts6		ACC_IN_GPIO_Port
#define IPorts7		V_12_IN_GPIO_Port
#define IPorts8		U__IN_GPIO_Port
#define IPorts9		CAN1_H_IN_GPIO_Port
#define IPorts10	CAN1_L_IN_GPIO_Port
#define IPorts11	CAN2_H_IN_GPIO_Port
#define IPorts12	CAN2_L_IN_GPIO_Port
#define IPorts13	CAN3_H_IN_GPIO_Port
#define IPorts14	CAN3_L_IN_GPIO_Port*/

//LED Pins
#define LEDPin1		LED11_LIN1_Pin
#define LEDPin2		LED10_IGN2_Pin
#define LEDPin3		LED9_START_Pin
#define LEDPin4		LED8_IGN1_Pin
#define LEDPin5		LED5_GND_Pin
#define LEDPin6		LED12_ACC_Pin
#define LEDPin7		LED6__12_Pin
#define LEDPin8		LED7__U_Pin
#define LEDPin9		LED1_CAN1H_Pin
#define LEDPin10	LED2_CAN1L_Pin
#define LEDPin11	LED3_CAN2H_Pin
#define LEDPin12	LED4_CAN2L_Pin
#define LEDPin13	LED13_CAN3H_Pin
#define LEDPin14	LED14_CAN3L_Pin

//LED Ports
#define LEDPort1	LED11_LIN1_GPIO_Port
#define LEDPort2	LED10_IGN2_GPIO_Port
#define LEDPort3	LED9_START_GPIO_Port
#define LEDPort4	LED8_IGN1_GPIO_Port
#define LEDPort5	LED5_GND_GPIO_Port
#define LEDPort6	LED12_ACC_GPIO_Port
#define LEDPort7	LED6__12_GPIO_Port
#define LEDPort8	LED7__U_GPIO_Port
#define LEDPort9	LED1_CAN1H_GPIO_Port
#define LEDPort10	LED2_CAN1L_GPIO_Port
#define LEDPort11	LED3_CAN2H_GPIO_Port
#define LEDPort12	LED4_CAN2L_GPIO_Port
#define LEDPort13	LED13_CAN3H_GPIO_Port
#define LEDPort14	LED14_CAN3L_GPIO_Port

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
TIM_HandleTypeDef htim6;

UART_HandleTypeDef huart2;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_TIM6_Init(void);
static void MX_USART2_UART_Init(void);
static void MX_NVIC_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

static uint8_t ResPinTest[14]={0,0,0,0,0,0,0,0,0,0,0,0,0,0};
const uint16_t Cable_Pin_PEPS[14]= {OPin1, OPin2, OPin3, OPin4, OPin5, OPin6, OPin7, OPin8, OPin9, OPin11, OPin13, OPin15, OPin17, OPin18};
GPIO_TypeDef * Cable_Port_PEPS[14]={OPort1, OPort2, OPort3, OPort4, OPort5, OPort6, OPort7, OPort8, OPort9, OPort11, OPort13, OPort15, OPort17, OPort18};
const uint16_t Cable_Pin_KEY[14]=  {OPin1, OPin2, OPin3, OPin4, OPin5, OPin6, OPin7, OPin8, OPin10, OPin12, OPin14, OPin16, OPin17, OPin18};
GPIO_TypeDef * Cable_Port_KEY[14]= {OPort1, OPort2, OPort3, OPort4, OPort5, OPort6, OPort7, OPort8, OPort10, OPort12, OPort14, OPort16, OPort17, OPort18};
static uint8_t ErrorTest = 0;
/*static uint8_t count = 0;*/
static uint8_t countCableInter = 0;
static uint8_t arrayCount = 0;

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_TIM6_Init();
  MX_USART2_UART_Init();

  /* Initialize interrupts */
  MX_NVIC_Init();
  /* USER CODE BEGIN 2 */

uint8_t CheckMode = (uint8_t)HAL_GPIO_ReadPin(REZIM_GPIO_Port,REZIM_Pin);


  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
	// if (CheckMode==1)
	  if (arrayCount < 14)
	  {
		 switch (CheckMode)
		 	{
		  	  case 1:

			 HAL_GPIO_WritePin(Cable_Port_PEPS[arrayCount], Cable_Pin_PEPS[arrayCount],GPIO_PIN_SET);

			 HAL_Delay(150);

			 HAL_GPIO_WritePin(Cable_Port_PEPS[arrayCount], Cable_Pin_PEPS[arrayCount],GPIO_PIN_RESET);

			 break;

		  	 default:

			 HAL_GPIO_WritePin(Cable_Port_KEY[arrayCount], Cable_Pin_KEY [arrayCount], GPIO_PIN_SET);

			 HAL_Delay (150);

			 HAL_GPIO_WritePin(Cable_Port_KEY[arrayCount], Cable_Pin_KEY[arrayCount], GPIO_PIN_RESET);

			 break;
		 	}
			 arrayCount++;
			 countCableInter = 0;
	 	}
	  	 if (arrayCount == 14)
	  	{
	  		 for (int i=0; i < 14;i++)
	  		 {
	  			 if (ResPinTest[i]==0)
	  			 {
	  				ErrorTest=1;
	  			 }
	  		 }

	  		 uint8_t str[400];
	  		 sprintf(str, "Result test: \r\n LIN1 = %x \r\n IGN2 = %x \r\n START = %x \r\n IGN1 = %x \r\n GND = %x \r\n ACC = %x \r\n +12V = %x \r\n +U = %x \r\n CAN1H = %x \r\n CAN1L = %x \r\n CAN2H = %x \r\n CAN2L = %x \r\n CAN3H = %x \r\n CAN3L = %x \r\n " , ResPinTest[0], ResPinTest[1], ResPinTest[2], ResPinTest[3], ResPinTest[4], ResPinTest[5], ResPinTest[6], ResPinTest[7], ResPinTest[8], ResPinTest[9], ResPinTest[10], ResPinTest[11],ResPinTest[12], ResPinTest[13]);

	  		 HAL_UART_Transmit (&huart2, str, strlen((char*)str), 100);
	  		 arrayCount++;

	  		 if (ErrorTest)
	  		 {
				HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin, GPIO_PIN_RESET);

				for (int i=0; i<3; i++)
				{
					HAL_GPIO_WritePin (AUDIO_GPIO_Port, AUDIO_Pin, GPIO_PIN_SET);
					if (i==2)
					{
						HAL_Delay (1000);
					}
					else
					{
						HAL_Delay (250);
					}
					HAL_GPIO_WritePin (AUDIO_GPIO_Port, AUDIO_Pin, GPIO_PIN_RESET);
					HAL_Delay (250);
				}

	  		 }
	  		 else
	  		 {
	  			 	HAL_GPIO_WritePin (LED_GREEN_GPIO_Port, LED_GREEN_Pin, GPIO_PIN_RESET);
	  		 }


	  	 }

  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSE;
  RCC_OscInitStruct.HSEState = RCC_HSE_ON;
  RCC_OscInitStruct.HSEPredivValue = RCC_HSE_PREDIV_DIV1;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSE;
  RCC_OscInitStruct.PLL.PLLMUL = RCC_PLL_MUL6;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV2;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_1) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief NVIC Configuration.
  * @retval None
  */
static void MX_NVIC_Init(void)
{
  /* RCC_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(RCC_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(RCC_IRQn);
  /* EXTI0_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(EXTI0_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI0_IRQn);
  /* EXTI1_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(EXTI1_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI1_IRQn);
  /* EXTI2_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(EXTI2_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI2_IRQn);
  /* EXTI4_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(EXTI4_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI4_IRQn);
  /* EXTI9_5_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(EXTI9_5_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI9_5_IRQn);
  /* EXTI15_10_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(EXTI15_10_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI15_10_IRQn);
}

/**
  * @brief TIM6 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM6_Init(void)
{

  /* USER CODE BEGIN TIM6_Init 0 */

  /* USER CODE END TIM6_Init 0 */

  TIM_MasterConfigTypeDef sMasterConfig = {0};

  /* USER CODE BEGIN TIM6_Init 1 */

  /* USER CODE END TIM6_Init 1 */
  htim6.Instance = TIM6;
  htim6.Init.Prescaler = 0;
  htim6.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim6.Init.Period = 65535;
  htim6.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_DISABLE;
  if (HAL_TIM_Base_Init(&htim6) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim6, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM6_Init 2 */

  /* USER CODE END TIM6_Init 2 */

}

/**
  * @brief USART2 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART2_UART_Init(void)
{

  /* USER CODE BEGIN USART2_Init 0 */

  /* USER CODE END USART2_Init 0 */

  /* USER CODE BEGIN USART2_Init 1 */

  /* USER CODE END USART2_Init 1 */
  huart2.Instance = USART2;
  huart2.Init.BaudRate = 115200;
  huart2.Init.WordLength = UART_WORDLENGTH_8B;
  huart2.Init.StopBits = UART_STOPBITS_1;
  huart2.Init.Parity = UART_PARITY_NONE;
  huart2.Init.Mode = UART_MODE_TX_RX;
  huart2.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart2.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart2) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART2_Init 2 */

  /* USER CODE END USART2_Init 2 */

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();
  __HAL_RCC_GPIOE_CLK_ENABLE();
  __HAL_RCC_GPIOD_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, IGN1_OUT_Pin|START_OUT_Pin|IGN2_OUT_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOE, CAN2_L_K_OUT_Pin|CAN2_H_K_OUT_Pin|CAN1_L_K_OUT_Pin|CAN1_H_K_OUT_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, CAN3_L_OUT_Pin|CAN3_H_OUT_Pin|CAN2_L_B_OUT_Pin|CAN2_H_B_OUT_Pin
                          |CAN1_L_B_OUT_Pin|CAN1_H_B_OUT_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOD, ACC_OUT_Pin|GND_OUT_Pin|V_12_OUT_Pin|U__OUT_Pin
                          |LIN1_OUT_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(AUDIO_GPIO_Port, AUDIO_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOD, LED12_ACC_Pin|LED11_LIN1_Pin|LED10_IGN2_Pin|LED9_START_Pin
                          |LED8_IGN1_Pin|LED7__U_Pin|LED6__12_Pin, GPIO_PIN_SET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, LED5_GND_Pin|LED4_CAN2L_Pin|LED3_CAN2H_Pin|LED2_CAN1L_Pin
                          |LED1_CAN1H_Pin|LED_RED_Pin|LED_GREEN_Pin, GPIO_PIN_SET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOE, LED14_CAN3L_Pin|LED13_CAN3H_Pin, GPIO_PIN_SET);

  /*Configure GPIO pins : IGN1_OUT_Pin START_OUT_Pin IGN2_OUT_Pin */
  GPIO_InitStruct.Pin = IGN1_OUT_Pin|START_OUT_Pin|IGN2_OUT_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pin : START_IN_Pin */
  GPIO_InitStruct.Pin = START_IN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(START_IN_GPIO_Port, &GPIO_InitStruct);

  /*Configure GPIO pins : U__IN_Pin V_12_IN_Pin */
  GPIO_InitStruct.Pin = U__IN_Pin|V_12_IN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pins : GND_IN_Pin ACC_IN_Pin CAN1_H_IN_Pin */
  GPIO_InitStruct.Pin = GND_IN_Pin|ACC_IN_Pin|CAN1_H_IN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

  /*Configure GPIO pins : CAN1_L_IN_Pin CAN2_H_IN_Pin CAN2_L_IN_Pin CAN3_H_IN_Pin
                           CAN3_L_IN_Pin */
  GPIO_InitStruct.Pin = CAN1_L_IN_Pin|CAN2_H_IN_Pin|CAN2_L_IN_Pin|CAN3_H_IN_Pin
                          |CAN3_L_IN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);

  /*Configure GPIO pins : CAN2_L_K_OUT_Pin CAN2_H_K_OUT_Pin CAN1_L_K_OUT_Pin CAN1_H_K_OUT_Pin
                           LED14_CAN3L_Pin LED13_CAN3H_Pin */
  GPIO_InitStruct.Pin = CAN2_L_K_OUT_Pin|CAN2_H_K_OUT_Pin|CAN1_L_K_OUT_Pin|CAN1_H_K_OUT_Pin
                          |LED14_CAN3L_Pin|LED13_CAN3H_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);

  /*Configure GPIO pins : CAN3_L_OUT_Pin CAN3_H_OUT_Pin CAN2_L_B_OUT_Pin CAN2_H_B_OUT_Pin
                           CAN1_L_B_OUT_Pin CAN1_H_B_OUT_Pin LED5_GND_Pin LED4_CAN2L_Pin
                           LED3_CAN2H_Pin LED2_CAN1L_Pin LED1_CAN1H_Pin LED_RED_Pin
                           LED_GREEN_Pin */
  GPIO_InitStruct.Pin = CAN3_L_OUT_Pin|CAN3_H_OUT_Pin|CAN2_L_B_OUT_Pin|CAN2_H_B_OUT_Pin
                          |CAN1_L_B_OUT_Pin|CAN1_H_B_OUT_Pin|LED5_GND_Pin|LED4_CAN2L_Pin
                          |LED3_CAN2H_Pin|LED2_CAN1L_Pin|LED1_CAN1H_Pin|LED_RED_Pin
                          |LED_GREEN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

  /*Configure GPIO pins : ACC_OUT_Pin GND_OUT_Pin V_12_OUT_Pin U__OUT_Pin
                           LIN1_OUT_Pin LED12_ACC_Pin LED11_LIN1_Pin LED10_IGN2_Pin
                           LED9_START_Pin LED8_IGN1_Pin LED7__U_Pin LED6__12_Pin */
  GPIO_InitStruct.Pin = ACC_OUT_Pin|GND_OUT_Pin|V_12_OUT_Pin|U__OUT_Pin
                          |LIN1_OUT_Pin|LED12_ACC_Pin|LED11_LIN1_Pin|LED10_IGN2_Pin
                          |LED9_START_Pin|LED8_IGN1_Pin|LED7__U_Pin|LED6__12_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);

  /*Configure GPIO pins : LIN1_IN_Pin IGN2_IN_Pin IGN1_IN_Pin */
  GPIO_InitStruct.Pin = LIN1_IN_Pin|IGN2_IN_Pin|IGN1_IN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);

  /*Configure GPIO pin : AUDIO_Pin */
  GPIO_InitStruct.Pin = AUDIO_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(AUDIO_GPIO_Port, &GPIO_InitStruct);

  /*Configure GPIO pin : REZIM_Pin */
  GPIO_InitStruct.Pin = REZIM_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
  GPIO_InitStruct.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(REZIM_GPIO_Port, &GPIO_InitStruct);

}

/* USER CODE BEGIN 4 */
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{

	switch (GPIO_Pin)
	{
	case IPin1:
		countCableInter++;
		if (arrayCount == 0 && countCableInter==1)
		{
			ResPinTest[0] = 1;
			LedOn (LEDPort1, LEDPin1);
		}
		break;
	case IPin2:
		countCableInter++;
		if (arrayCount == 1 && countCableInter==1)
		{
			ResPinTest[1] = 1;
			LedOn (LEDPort2, LEDPin2);
		}
		break;
	case IPin3:
		countCableInter++;
		if (arrayCount == 2 && countCableInter==1)
		{
			ResPinTest[2] = 1;
			LedOn (LEDPort3, LEDPin3);
		}
		break;
	case IPin4:
		countCableInter++;
		if (arrayCount == 3 && countCableInter==1)
		{
			ResPinTest[3] = 1;
			LedOn (LEDPort4, LEDPin4);
		}
		break;
	case IPin5:
		countCableInter++;
		if (arrayCount == 4 && countCableInter==1)
		{
			ResPinTest[4] = 1;
			LedOn (LEDPort5, LEDPin5);
		}
		break;
	case IPin6:
		countCableInter++;
		if (arrayCount == 5 && countCableInter==1)
		{
			ResPinTest[5] = 1;
			LedOn (LEDPort6, LEDPin6);
		}
		break;
	case IPin7:
		countCableInter++;
		if (arrayCount == 6 && (countCableInter==1 || countCableInter==2))
		{
			ResPinTest[6] = 1;
			LedOn (LEDPort7, LEDPin7);
		}
		break;
	case IPin8:
		countCableInter++;
		if (arrayCount == 7 && ( countCableInter==1 || countCableInter==2))
		{
			ResPinTest[7] = 1;
			LedOn (LEDPort8, LEDPin8);
		}
		break;
	case IPin9:
		countCableInter++;
		if (arrayCount == 8 && countCableInter==1)
		{
			ResPinTest[8] = 1;
			LedOn (LEDPort9, LEDPin9);
		}
		break;
	case IPin10:
		countCableInter++;
		if (arrayCount == 9 && countCableInter==1)
		{
			ResPinTest[9] = 1;
			LedOn (LEDPort10, LEDPin10);
		}
		break;
	case IPin11:
		countCableInter++;
		if (arrayCount == 10 && countCableInter==1)
		{
			ResPinTest[10] = 1;
			LedOn (LEDPort11, LEDPin11);
		}
		break;
	case IPin12:
		countCableInter++;
		if (arrayCount == 11 && countCableInter==1)
		{
			ResPinTest[11] = 1;
			LedOn (LEDPort12, LEDPin12);
		}
		break;
	case IPin13:
		countCableInter++;
		if (arrayCount == 12 && countCableInter==1)
		{
			ResPinTest[12] = 1;
			LedOn (LEDPort13, LEDPin13);
		}
		break;
	case IPin14:
		countCableInter++;
		if (arrayCount == 13 && countCableInter==1)
		{
			ResPinTest[13] = 1;
			LedOn (LEDPort14,LEDPin14);
		}
		break;
	default:
		break;


	}

}


void LedOn (GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
	HAL_GPIO_WritePin(GPIOx, GPIO_Pin, GPIO_PIN_RESET);
}
/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
