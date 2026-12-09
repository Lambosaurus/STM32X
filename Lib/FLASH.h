#ifndef FLASH_H
#define FLASH_H

#include "STM32X.h"

/*
 * FUNCTIONAL TESTING
 * STM32L0: Y
 * STM32F0: Y
 * STM32G0: Y
 * STM32WL: N
 */

/*
 * PUBLIC DEFINITIONS
 */

// Refer to FLASH_PAGE_SIZE for page dimensions.

#if defined(STM32L0)
#define FLASH_WORD_SIZE		4
#elif defined(STM32F0)
#define FLASH_WORD_SIZE		2
#elif defined(STM32G0) || defined(STM32WL)
#define FLASH_WORD_SIZE		8
#endif

/*
 * PUBLIC TYPES
 */

#ifdef FLASH_USE_OPTBYTES
typedef enum {
#if defined(FLASH_OBR_nBOOT0)
	FLASH_Opt_nBOOT0			= FLASH_OBR_nBOOT0,
#elif defined(FLASH_OPTR_nBOOT0)
	FLASH_Opt_nBOOT0			= FLASH_OPTR_nBOOT0,
#endif
#if defined(FLASH_OBR_nBOOT1)
	FLASH_Opt_nBOOT1			= FLASH_OBR_nBOOT1,
#elif defined(FLASH_OPTR_nBOOT1)
	FLASH_Opt_nBOOT1			= FLASH_OPTR_nBOOT1,
#elif defined(FLASH_OPTR_BOOT1)
	FLASH_Opt_nBOOT1			= FLASH_OPTR_BOOT1,
#endif
#if defined(FLASH_OPTR_nBOOT_SEL)
	FLASH_Opt_nBOOT_SEL			= FLASH_OPTR_nBOOT_SEL,
#endif
#if defined(FLASH_OBR_BOOT_SEL)
	FLASH_Opt_BOOT_SEL			= FLASH_OBR_BOOT_SEL,
#endif
#if defined(FLASH_OPTR_nSWAP_BANK)
	FLASH_Opt_nSWAP_BANK		= FLASH_OPTR_nSWAP_BANK,
#endif
#if defined(FLASH_OPTR_DUAL_BANK)
	FLASH_Opt_DUAL_BANK			= FLASH_OPTR_DUAL_BANK,
#endif
#if defined(FLASH_OPTR_BFB2)
	FLASH_Opt_BFB2				= FLASH_OPTR_BFB2,
#endif
} FLASH_Opt_t;
#endif //FLASH_USE_OPTBYTES

/*
 * PUBLIC FUNCTIONS
 */

uint32_t FLASH_GetPageCount(void);
const uint32_t * FLASH_GetPage(uint32_t page);

// The erase is expected to target a page start address
void FLASH_Erase(const uint32_t * address);
// Take care with writes: if not aligned to the series flash word sizes, they may be lost.
void FLASH_Write(const uint32_t * address, const uint32_t * data, uint32_t size);

#ifdef FLASH_USE_OPTBYTES
FLASH_Opt_t FLASH_GetOptions(void);
// This will reset the device to reload new option bytes should a change be required.
void FLASH_SetOptions(FLASH_Opt_t mask, FLASH_Opt_t value);

#if defined(FLASH_DBANK_SUPPORT)
void FLASH_SwapBank(void);
uint8_t FLASH_GetBank(void);
#endif
#endif //FLASH_USE_OPTBYTES

/*
 * EXTERN DECLARATIONS
 */

#endif //FLASH_H
