#include "sysctl.h"
#include "gpio_portf.h"
#include "systick.h"

#define OSCSRC_OFFSET			4
#define XTAL_OFFSET				6
#define BYPASS_OFFSET			11
#define PWRDN_OFFSET			13
#define USESYSDIV_OFFSET	22
#define SYSDIV_OFFSET			23

#define OSCSRC_MASK			(0x3 << OSCSRC_OFFSET)	// 5:4
#define XTAL_MASK				(0xF << XTAL_OFFSET)		// 10:6
#define SYSDIV_MASK			(0xF << SYSDIV_OFFSET)	// 26:23

#define PF1	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN1_OFFSET))
#define PF2	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN2_OFFSET))
#define PF3	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN3_OFFSET))

#define RED PF1
#define BLUE PF2
#define GREEN PF3

extern void wait(void);

int main(void) {

	//
	// Configure PF2, PF3, & PF4 as an output
	//

	// Enable clock for port F
	SYSCTL_RCGC2_R |= SYSCTL_RCGC2_GPIOF;
	
	// Wait 2 clock cycles.
	__nop();
	__nop();
	
	// Enable IO for PF2, PF3, PF3
	GPIO_PORTF_DEN_R |= (GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3);

	// Set PF2 as output
	GPIO_PORTF_DIR_R |= (GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3);

	//
	// Configure the clock to 3.2 MHz
	//

	// Clear OSCSRC and SYSDIV fields
	SYSCTL_RCC_R &= ~(OSCSRC_MASK | SYSDIV_MASK);

	// Set OSCSRC = 0
	SYSCTL_RCC_R |= (0 << OSCSRC_OFFSET);

	// Set BYPASS = 1
	SYSCTL_RCC_R |= (1 << BYPASS_OFFSET);

	// Set USESYSDIV = 1
	SYSCTL_RCC_R |= (1 << USESYSDIV_OFFSET);

	// Set SYSDIV = 4
	SYSCTL_RCC_R |= (4 << SYSDIV_OFFSET);

	//
	// Enable & setup SysTick Timer
	//

	// Set RELOAD value
	NVIC_ST_RELOAD_R = 3199999;

	// Clear current value.
	NVIC_ST_CURRENT_R = 0;

	// Enable SysTick & select system clock source
	NVIC_ST_CTRL_R |= (NVIC_ST_CTRL_ENABLE | NVIC_ST_CTRL_CLK_SRC);

	for(;;) {

		// Red on.
		RED |= 0xFF;
		GREEN &= 0;
		BLUE &= 0;
				
		// Wait 5s
		for(int i = 0; i < 5; i++) {
			wait();
		}
		
		// Green on.
		RED &= 0;
		GREEN |= 0xFF;
		BLUE &= 0;
				
		// Wait 3s
		for(int i = 0; i < 3; i++) {
			wait();
		}
		
		// Yellow on.
		RED |= 0xFF;
		GREEN |= 0xFF;
		BLUE &= 0;
				
		// Wait 1s
		wait();
		
	}
}
