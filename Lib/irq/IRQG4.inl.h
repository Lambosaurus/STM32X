
/*
 * PRIVATE INCLUDES
 */

#include "COMP.h"
#include "DMA.h"
#include "GPIO.h"
#include "LPTIM.h"
#include "RTC.h"
#include "TIM.h"
#include "UART.h"
#include "USB.h"
#include "usb/pd/USB_PD.h"

/*
 * PRIVATE DEFINITIONS
 */

// Here is where we do horrible bodges to get the IRQ names correct....
// Let the IRQ handlers use the most inclusive names, and these defines can fix it.

// #ifndef LPUART2
// #define USART2_LPUART2_IRQHandler		USART2_IRQHandler
// #endif //LPUART2

// #ifndef TIM4
// #define TIM3_TIM4_IRQHandler			TIM3_IRQHandler
// #endif

// #ifndef FDCAN1
// #define TIM16_FDCAN_IT0_IRQHandler		TIM16_IRQHandler
// #define TIM17_FDCAN_IT0_IRQHandler		TIM17_IRQHandler
// #endif

// #ifndef I2C3
// #define I2C2_3_IRQHandler				I2C2_IRQHandler
// #endif

// #ifndef SPI3
// #define SPI2_3_IRQHandler				SPI2_IRQHandler
// #endif

// #ifndef DMA2
// #ifndef DMA1_Channel6
// #define DMA1_Ch4_7_DMA2_Ch1_5_DMAMUX1_OVR_IRQHandler		DMA1_Ch4_5_DMAMUX1_OVR_IRQHandler
// #else
// #define DMA1_Ch4_7_DMA2_Ch1_5_DMAMUX1_OVR_IRQHandler		DMA1_Ch4_7_DMAMUX1_OVR_IRQHandler
// #endif // DMA1_Channel6
// #endif //DMA2

// #ifndef USART5
// #ifdef LPUART1
// #define USART3_4_5_6_LPUART1_IRQHandler	USART3_4_LPUART1_IRQHandler
// #else
// #define USART3_4_5_6_LPUART1_IRQHandler	USART3_4_IRQHandler
// #endif
// #endif

/*
 * INTERRUPT HANDLERS
 */

// Un-implemmented IRQ handlers from startup_STM32G491xx.s
// EXPORT     WWDG_IRQHandler                   [WEAK]
// EXPORT     PVD_PVM_IRQHandler                [WEAK]

// EXPORT     RTC_WKUP_IRQHandler               [WEAK]
// EXPORT     FLASH_IRQHandler                  [WEAK]
// EXPORT     RCC_IRQHandler                    [WEAK]

// EXPORT     ADC1_2_IRQHandler                 [WEAK]
// EXPORT     USB_HP_IRQHandler                 [WEAK]
// EXPORT     USB_LP_IRQHandler                 [WEAK]
// EXPORT     FDCAN1_IT0_IRQHandler             [WEAK]
// EXPORT     FDCAN1_IT1_IRQHandler             [WEAK]


// EXPORT     I2C1_EV_IRQHandler                [WEAK]
// EXPORT     I2C1_ER_IRQHandler                [WEAK]
// EXPORT     I2C2_EV_IRQHandler                [WEAK]
// EXPORT     I2C2_ER_IRQHandler                [WEAK]
// EXPORT     SPI1_IRQHandler                   [WEAK]
// EXPORT     SPI2_IRQHandler                   [WEAK]
   
// EXPORT     RTC_Alarm_IRQHandler              [WEAK]
// EXPORT     USBWakeUp_IRQHandler              [WEAK]

// EXPORT     ADC3_IRQHandler                   [WEAK]

// EXPORT     SPI3_IRQHandler                   [WEAK]

// EXPORT     UCPD1_IRQHandler                  [WEAK]
// EXPORT     COMP1_2_3_IRQHandler              [WEAK]
// EXPORT     COMP4_IRQHandler                  [WEAK]
// EXPORT     CRS_IRQHandler                    [WEAK]
// EXPORT     SAI1_IRQHandler                   [WEAK]

// EXPORT     FPU_IRQHandler                    [WEAK]
// EXPORT     FDCAN2_IT0_IRQHandler             [WEAK]
// EXPORT     FDCAN2_IT1_IRQHandler             [WEAK]
// EXPORT     RNG_IRQHandler                    [WEAK]

// EXPORT     I2C3_EV_IRQHandler                [WEAK]
// EXPORT     I2C3_ER_IRQHandler                [WEAK]
// EXPORT     DMAMUX_OVR_IRQHandler             [WEAK]
// EXPORT     QUADSPI_IRQHandler                [WEAK]

// EXPORT     CORDIC_IRQHandler                 [WEAK]
// EXPORT     FMAC_IRQHandler                   [WEAK]


//void SysTick_Handler(void); // Allow this to be defined in Core.h
//void WWDG_IRQHandler(void);
//void PVD_VDDIO2_IRQHandler(void);

#if defined(RTC_USE_IRQS)
void RTC_TAMP_LSECSS_IRQHandler(void)
{
	RTC_IRQHandler();
}
#endif //defined(RTC_USE_IRQS)

//void FLASH_IRQHandler(void);
//void RCC_CRS_IRQHandler(void);

#if defined(GPIO_IRQ0_ENABLE)
void EXTI0_IRQHandler(void)
{
	EXTI_IRQHandler(0);
}
#endif //defined(GPIO_IRQ0_ENABLE)

#if defined(GPIO_IRQ1_ENABLE)
void EXTI1_IRQHandler(void)
{
	EXTI_IRQHandler(1);
}
#endif //defined(GPIO_IRQ1_ENABLE)

#if defined(GPIO_IRQ2_ENABLE)
void EXTI2_IRQHandler(void)
{
	EXTI_IRQHandler(2);
}
#endif //defined(GPIO_IRQ2_ENABLE)

#if defined(GPIO_IRQ3_ENABLE)
void EXTI3_IRQHandler(void)
{
	EXTI_IRQHandler(3);
}
#endif //defined(GPIO_IRQ3_ENABLE)

#if defined(GPIO_IRQ4_ENABLE)
void EXTI4_IRQHandler(void)
{
	EXTI_IRQHandler(4);
}
#endif //defined(GPIO_IRQ4_ENABLE)

#if    defined(GPIO_IRQ5_ENABLE) || defined(GPIO_IRQ6_ENABLE) || defined(GPIO_IRQ7_ENABLE)   \
    || defined(GPIO_IRQ8_ENABLE) || defined(GPIO_IRQ9_ENABLE)
void EXTI9_5_IRQHandler(void)
{
#ifdef GPIO_IRQ5_ENABLE
	EXTI_IRQHandler(5);
#endif
#ifdef GPIO_IRQ6_ENABLE
	EXTI_IRQHandler(6);
#endif
#ifdef GPIO_IRQ7_ENABLE
	EXTI_IRQHandler(7);
#endif
#ifdef GPIO_IRQ8_ENABLE
	EXTI_IRQHandler(8);
#endif
#ifdef GPIO_IRQ9_ENABLE
	EXTI_IRQHandler(9);
#endif
}
#endif // GPIO_IRQ5_ENABLE .. GPIO_IRQ9_ENABLE

#if    defined(GPIO_IRQ10_ENABLE) || defined(GPIO_IRQ11_ENABLE) || defined(GPIO_IRQ12_ENABLE)	\
	|| defined(GPIO_IRQ13_ENABLE) || defined(GPIO_IRQ14_ENABLE) || defined(GPIO_IRQ15_ENABLE)
void EXTI15_10_IRQHandler(void)
{
#ifdef GPIO_IRQ10_ENABLE
	EXTI_IRQHandler(10);
#endif
#ifdef GPIO_IRQ11_ENABLE
	EXTI_IRQHandler(11);
#endif
#ifdef GPIO_IRQ12_ENABLE
	EXTI_IRQHandler(12);
#endif
#ifdef GPIO_IRQ13_ENABLE
	EXTI_IRQHandler(13);
#endif
#ifdef GPIO_IRQ14_ENABLE
	EXTI_IRQHandler(14);
#endif
#ifdef GPIO_IRQ15_ENABLE
	EXTI_IRQHandler(15);
#endif
}
#endif // GPIO_IRQ10_ENABLE .. GPIO_IRQ15_ENABLE

#if defined(USB_ENABLE) || defined(USB_PD)
void UCPD1_IRQHandler(void)
{
#if defined(USB_ENABLE)
	USB_IRQHandler();
#endif
#if defined(USB_PD)
	USB_PD_IRQHandler();
#endif
}
#endif //defined(USB_ENABLE) || defined(USB_PD)

// ??? DMA CH2
// EXPORT     DMA2_Channel1_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel2_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel3_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel4_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel5_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel6_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel7_IRQHandler          [WEAK]
// EXPORT     DMA2_Channel8_IRQHandler          [WEAK]

#if defined(DMA_CH1_ENABLE)
void DMA1_Channel1_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH1);
}
#endif //defined(DMA_CH1_ENABLE)

#if defined(DMA_CH2_ENABLE)
void DMA1_Channel2_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH2);
}
#endif //defined(DMA_CH2_ENABLE)

#if defined(DMA_CH3_ENABLE)
void DMA1_Channel3_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH3);
}
#endif //defined(DMA_CH3_ENABLE)

#if defined(DMA_CH4_ENABLE)
void DMA1_Channel4_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH4);
}
#endif //defined(DMA_CH4_ENABLE)

#if defined(DMA_CH5_ENABLE)
void DMA1_Channel5_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH5);
}
#endif //defined(DMA_CH5_ENABLE)

#if defined(DMA_CH6_ENABLE)
void DMA1_Channel6_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH6);
}
#endif //defined(DMA_CH6_ENABLE)

#if defined(DMA_CH7_ENABLE)
void DMA1_Channel7_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH7);
}
#endif //defined(DMA_CH7_ENABLE)

#if defined(DMA_CH8_ENABLE)
void DMA1_Channel8_IRQHandler(void)
{
	DMA_IRQHandler(DMA_CH8);
}
#endif //defined(DMA_CH8_ENABLE)

#ifdef COMP_USE_IRQS
void ADC1_COMP_IRQHandler(void)
{
	COMP_IRQHandler();
}
#endif //COMP_USE_IRQS

#if defined(TIM_USE_IRQS) && (defined(TIM1_ENABLE) || defined(TIM15_ENABLE) || defined(TIM16_ENABLE) || defined(TIM17_ENABLE))
void TIM1_BRK_TIM15_IRQHandler(void)
{
#ifdef TIM1_ENABLE
	TIM_IRQHandler(TIM_1);
#endif
#ifdef TIM15_ENABLE
	TIM_IRQHandler(TIM_15);
#endif
}

void TIM1_UP_TIM16_IRQHandler(void)
{
#ifdef TIM1_ENABLE
	TIM_IRQHandler(TIM_1);
#endif
#ifdef TIM16_ENABLE
	TIM_IRQHandler(TIM_16);
#endif
}

void TIM1_TRG_COM_TIM17_IRQHandler(void)
{
#ifdef TIM1_ENABLE
	TIM_IRQHandler(TIM_1);
#endif
#ifdef TIM17_ENABLE
	TIM_IRQHandler(TIM_17);
#endif
}

void TIM1_CC_IRQHandler(void)
{
	TIM_IRQHandler(TIM_1);
}
#endif //defined(TIM_USE_IRQS) && (defined(TIM1_ENABLE) || defined(TIM15_ENABLE) || defined(TIM16_ENABLE) || defined(TIM17_ENABLE))

#if defined(TIM_USE_IRQS) && defined(TIM2_ENABLE)
void TIM2_IRQHandler(void)
{
	TIM_IRQHandler(TIM_2);
}
#endif //defined(TIM_USE_IRQS) && defined(TIM2_ENABLE)

#if defined(TIM_USE_IRQS) && defined(TIM3_ENABLE)
void TIM3_IRQHandler(void)
{
	TIM_IRQHandler(TIM_3);
}
#endif //defined(TIM_USE_IRQS) && defined(TIM3_ENABLE)

#if defined(TIM_USE_IRQS) && defined(TIM4_ENABLE)
void TIM4_IRQHandler(void)
{
	TIM_IRQHandler(TIM_4);
}
#endif //defined(TIM_USE_IRQS) && defined(TIM4_ENABLE)

#if defined(TIM_USE_IRQS) && defined(TIM8_ENABLE)
void TIM8_BRK_IRQHandler(void)
{
	TIM_IRQHandler(TIM_8);
}

void TIM8_UP_IRQHandler(void)
{
	TIM_IRQHandler(TIM_8);
}

void TIM8_TRG_COM_IRQHandler(void)
{
	TIM_IRQHandler(TIM_8);
}

void TIM8_CC_IRQHandler(void)
{
	TIM_IRQHandler(TIM_8);
}
#endif //defined(TIM_USE_IRQS) && defined(TIM8_ENABLE)

#if (defined(TIM_USE_IRQS) && defined(TIM6_ENABLE))
void TIM6_DAC_IRQHandler(void)
{
	TIM_IRQHandler(TIM_6);
}
#endif //(defined(TIM_USE_IRQS) && defined(TIM6_ENABLE))

#if defined(LPTIM_USE_IRQS) && defined(LPTIM1_ENABLE)
void LPTIM1_IRQHandler(void)
{
	LPTIM_IRQHandler(LPTIM_1);
}
#endif //defined(LPTIM_USE_IRQS) && defined(LPTIM1_ENABLE)

#if defined(TIM_USE_IRQS) && defined(TIM7_ENABLE)
void TIM7_IRQHandler(void)
{
	TIM_IRQHandler(TIM_7);
}
#endif //defined(TIM_USE_IRQS) && defined(TIM7_ENABLE)

#if defined(TIM_USE_IRQS) && defined(TIM20_ENABLE)
void TIM20_BRK_IRQHandler(void)
{
	TIM_IRQHandler(TIM_20);
}

void TIM20_UP_IRQHandler(void)
{
	TIM_IRQHandler(TIM_20);
}

void TIM20_TRG_COM_IRQHandler(void)
{
	TIM_IRQHandler(TIM_20);
}

void TIM20_CC_IRQHandler(void)
{
	TIM_IRQHandler(TIM_20);
}
#endif //defined(TIM_USE_IRQS) && defined(TIM20_ENABLE)



//void I2C1_IRQHandler(void);
//void I2C2_3_IRQHandler(void);
//void SPI1_IRQHandler(void);
//void SPI2_3_IRQHandler(void);

#if defined(UART1_PINS)
void USART1_IRQHandler(void)
{
	UART_IRQHandler(UART_1);
}
#endif // defined(UART1_PINS)

#if defined(UART2_PINS)
void USART2_IRQHandler(void)
{
	UART_IRQHandler(UART_2);
}
#endif //defined(UART2_PINS)

#if defined(UART3_PINS)
void USART3_IRQHandler(void)
{
	UART_IRQHandler(UART_3);
}
#endif //defined(UART3_PINS)

#if defined(UART4_PINS)
void UART4_IRQHandler(void)
{
	UART_IRQHandler(UART_4);
}
#endif //defined(UART4_PINS)

#if defined(UART5_PINS)
void USART5_IRQHandler(void)
{
	UART_IRQHandler(UART_5);
}
#endif //defined(UART5_PINS)

// ???
#if defined(UARTLP_PINS)
void LPUART1_IRQHandler(void)
{
	UART_IRQHandler(UART_LP);
}
#endif //defined(UARTLP_PINS)

//void CEC_IRQHandler(void);



