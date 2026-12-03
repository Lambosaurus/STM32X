#ifndef IRQ_H
#define IRQ_H

#include "STM32X.h"

/*
 * FUNCTIONAL TESTING
 * STM32L0: Y
 * STM32F0: Y
 * STM32G0: Y
 * STM32G4: N
 * STM32WL: N
 */

/*
 * PUBLIC DEFINITIONS
 */

/*
 * PUBLIC TYPES
 */

#if defined(STM32L0)

typedef enum {
	IRQ_No_Systick 		= -1,
	IRQ_No_WWDG			= 0,
	IRQ_No_RTC			= 2,
	IRQ_No_FLASH		= 3,
	IRQ_No_EXTI0		= 5,
	IRQ_No_EXTI2		= 6,
	IRQ_No_EXTI4		= 7,
	IRQ_No_TSC			= 8,
	IRQ_No_DMA1_CH1		= 9,
	IRQ_No_DMA1_CH2		= 10,
	IRQ_No_DMA1_CH4 	= 11,
	IRQ_No_ADC1			= 12,
	IRQ_No_COMP			= 12,
	IRQ_No_LPTIM1		= 13,
	IRQ_No_UART4		= 14,
	IRQ_No_UART5		= 14,
	IRQ_No_TIM2			= 15,
	IRQ_No_TIM3			= 16,
	IRQ_No_TIM6			= 17,
	IRQ_No_DAC			= 17,
	IRQ_No_TIM7			= 18,
	IRQ_No_TIM21		= 20,
	IRQ_No_I2C3			= 21,
	IRQ_No_TIM22		= 22,
	IRQ_No_I2C1			= 23,
	IRQ_No_I2C2			= 24,
	IRQ_No_SPI1			= 25,
	IRQ_No_SPI2			= 26,
	IRQ_No_UART1		= 27,
	IRQ_No_UART2		= 28,
	IRQ_No_RNG			= 29,
	IRQ_No_LPUART1		= 29,
	IRQ_No_USB			= 31,
} IRQ_No_t;

#elif defined(STM32F0)

typedef enum {
	IRQ_No_Systick 		= -1,
	IRQ_No_WWDG			= 0,
	IRQ_No_RTC			= 2,
	IRQ_No_FLASH		= 3,
	IRQ_No_EXTI0		= 5,
	IRQ_No_EXTI2		= 6,
	IRQ_No_EXTI4		= 7,
	IRQ_No_TSC			= 8,
	IRQ_No_DMA1_CH1		= 9,
	IRQ_No_DMA1_CH2		= 10,
	IRQ_No_DMA1_CH4 	= 11,
	IRQ_No_ADC1			= 12,
	IRQ_No_COMP			= 12,
	IRQ_No_TIM1			= 13,
	IRQ_No_TIM1_CC		= 14,
	IRQ_No_TIM2			= 15,
	IRQ_No_TIM3			= 16,
	IRQ_No_TIM6			= 17,
	IRQ_No_DAC			= 17,
	IRQ_No_TIM7			= 18,
	IRQ_No_TIM14		= 19,
	IRQ_No_TIM15		= 20,
	IRQ_No_TIM16		= 21,
	IRQ_No_TIM17		= 22,
	IRQ_No_I2C1			= 23,
	IRQ_No_I2C2			= 24,
	IRQ_No_SPI1			= 25,
	IRQ_No_SPI2			= 26,
	IRQ_No_UART1		= 27,
	IRQ_No_UART2		= 28,
	IRQ_No_UART3		= 29,
	IRQ_No_UART4		= 29,
	IRQ_No_CEC			= 30,
	IRQ_No_CAN			= 30,
	IRQ_No_USB			= 31,
} IRQ_No_t;

#elif defined(STM32G0)

typedef enum {
	IRQ_No_Systick 		= -1,
	IRQ_No_WWDG			= 0,
	IRQ_No_RTC 			= 2,
	IRQ_No_FLASH		= 3,
	IRQ_No_EXTI0		= 5,
	IRQ_No_EXTI2		= 6,
	IRQ_No_EXTI4		= 7,
	IRQ_No_USB			= 8,
	IRQ_No_UCPD1		= 8,
	IRQ_No_UCPD2		= 8,
	IRQ_No_DMA1_CH1		= 9,
	IRQ_No_DMA1_CH2		= 10,
	IRQ_No_DMA1_CH4 	= 11,
	IRQ_No_DMA2_CH1 	= 11,
	IRQ_No_ADC1			= 12,
	IRQ_No_COMP			= 12,
	IRQ_No_TIM1			= 13,
	IRQ_No_TIM1_CC		= 14,
	IRQ_No_TIM2			= 15,
	IRQ_No_TIM3			= 16,
	IRQ_No_TIM4			= 16,
	IRQ_No_TIM6			= 17,
	IRQ_No_DAC			= 17,
	IRQ_No_LPTIM1		= 17,
	IRQ_No_TIM7			= 18,
	IRQ_No_LPTIM2		= 18,
	IRQ_No_TIM14		= 19,
	IRQ_No_TIM15		= 20,
	IRQ_No_TIM16		= 21,
	IRQ_No_CAN  		= 21,
	IRQ_No_TIM17		= 22,
	IRQ_No_CAN_IT1  	= 22,
	IRQ_No_I2C1			= 23,
	IRQ_No_I2C2			= 24,
	IRQ_No_I2C3			= 24,
	IRQ_No_SPI1			= 25,
	IRQ_No_SPI2			= 26,
	IRQ_No_SPI3			= 26,
	IRQ_No_UART1		= 27,
	IRQ_No_UART2		= 28,
	IRQ_No_LPUART2		= 28,
	IRQ_No_UART3		= 29,
	IRQ_No_UART4		= 29,
	IRQ_No_UART5		= 29,
	IRQ_No_UART6		= 29,
	IRQ_No_LPUART1		= 29,
	IRQ_No_CEC			= 30,
} IRQ_No_t;

#elif defined(STM32G4)

typedef enum {
	WWDG				= 0,
	PVD_PVM				= 1,
	RTC					= 2,
	RTC_WKUP			= 3,
	FLASH				= 4,
	RCC					= 5,
	EXTI0				= 6,
	EXTI1				= 7,
	EXTI2				= 8,
	EXTI3				= 9,
	EXTI4				= 10,
	DMA1_CH1			= 11,
	DMA1_CH2			= 12,
	DMA1_CH3			= 13,
	DMA1_CH4			= 14,
	DMA1_CH5			= 15,
	DMA1_CH6			= 16,
	DMA1_CH7			= 17,
	ADC1_2				= 18,
	USB_HP				= 19,
	USB_LP				= 20,
	FDCAN1_IT0			= 21,
	FDCAN1_IT1			= 22,
	EXTI9_5				= 23,
	TIM1_BRK			= 24,
	TIM15				= 24,
	TIM1_UP				= 25,
	TIM16				= 25,
	TIM1_TRG_COM		= 26,
	TIM17				= 26,
	TIM1_DIR			= 26,
	TIM1_IDX			= 26,
	TIM1_CC				= 27,
	TIM2				= 28,
	TIM3				= 29,
	TIM4				= 30,
	I2C1_EV				= 31,
	I2C1_ER				= 32,
	I2C2_EV				= 33,
	I2C2_ER				= 34,
	SPI1				= 35,
	SPI2				= 36,
	UART1				= 37,
	UART2				= 38,
	UART3				= 39,
	EXTI15_10			= 40,
	RTC_ALARM			= 41,
	USBWakeUP			= 42,
	TIM8_BRK			= 43,
	TIM8_TERR			= 43,
	TIM8_IERR			= 43,
	TIM8_UP				= 44,
	TIM8_TRG_COM		= 45,
	TIM8_DIR			= 45,
	TIM8_IDX			= 45,
	TIM8_CC				= 46,
	ADC3				= 47,
	FSMC				= 48,
	LPTIM1				= 49,
	TIM5				= 50,
	SPI3				= 51,
	UART4				= 52,
	UART5				= 53,
	TIM6_DACUNDER		= 54,
	TIM7_DACUNDER		= 55,
	DMA2_CH1			= 56,
	DMA2_CH2			= 57,
	DMA2_CH3			= 58,
	DMA2_CH4			= 59,
	DMA2_CH5			= 60,
	ADC4				= 61,
	ADC5				= 62,
	UCPD1				= 63,
	COMP1_2_3			= 64,
	COMP4_5_6			= 65,
	COMP7				= 66,
	HRTIM_Master_IRQn	= 67,
	HRTIM_TIMA_IRQn		= 68,
	HRTIM_TIMB_IRQn		= 69,
	HRTIM_TIMC_IRQn		= 70,
	HRTIM_TIMD_IRQn		= 71,
	HRTIM_TIME_IRQn		= 72,
	HRTIM_TIM_FLT_IRQn	= 73,
	HRTIM_TIMF_IRQn		= 74,
	CRS					= 75,
	SAI					= 76,
	TIM20_BRK			= 77,
	TIM20_TERR			= 77,
	TIM20_IERR			= 77,
	TIM20_UP			= 78,
	TIM20_TRG_COM		= 79,
	TIM20_DIR			= 77,
	TIM20_IDX			= 77,
	TIM20_CC			= 80,
	FPU					= 81,
	I2C4_EV				= 82,
	I2C4_ER				= 83,
	SPI4				= 84,
	AES					= 85,
	FDCAN2_IT0			= 86,
	FDCAN2_IT1			= 87,
	FDCAN3_IT0			= 88,
	FDCAN3_IT1			= 89,
	RNG					= 90,
	LPUART				= 91,
	I2C3_EV				= 92,
	I2C3_ER				= 93,
	DMAMUX_OVR			= 94,
	QUADSPI				= 95,
	DMA1_CH8			= 96,
	DMA2_CH6			= 97,
	DMA2_CH7			= 98,
	DMA2_CH8			= 99,
	CORDIC				= 100,
	FMAC				= 101	
} IRQ_No_t;

#else
#error "IRQ support not added for this series"
#endif

/*
 * PUBLIC FUNCTIONS
 */

void IRQ_Enable(IRQ_No_t irq, uint32_t priority);
void IRQ_Disable(IRQ_No_t irq);

/*
 * EXTERN DECLARATIONS
 */

#endif //IRQ_H
