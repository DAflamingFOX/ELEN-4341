#include "sysctl.h"
#include "gpio_portf.h"
#include "systick.h"

#define OSCSRC_OFFSET			4
#define XTAL_OFFSET				6
#define BYPASS_OFFSET			11
#define PWRDN_OFFSET			13
#define USESYSDIV_OFFSET		22
#define SYSDIV_OFFSET			23

#define OSCSRC_MASK				(0x3 << OSCSRC_OFFSET)		// 5:4
#define XTAL_MASK				(0x1F << XTAL_OFFSET)		// 10:6
#define SYSDIV_MASK				(0xF << SYSDIV_OFFSET)		// 26:23

#define USERCC2_OFFSET 			31
#define DIV400_OFFSET			30
#define SYSDIV2_OFFSET			23
#define PWRDWN2_OFFSET			13
#define BYPASS2_OFFSET			11
#define OSCSRC2_OFFSET			4

#define OSCSRC2_MASK			(unsigned long)(0x7U << OSCSRC2_OFFSET)
#define SYSDIV2_MASK			(unsigned long)(0x3FU << SYSDIV2_OFFSET)

#define PF0	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN0_OFFSET))
#define PF1	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN1_OFFSET))
#define PF2	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN2_OFFSET))
#define PF3	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN3_OFFSET))

#define RED PF1
#define BLUE PF2
#define GREEN PF3
#define SW2 PF0

void setReload(unsigned long reload);
void wait(void);

void delay_long(void);
void delay_short(void);

int main(void) {

	//
	// Configure PF1, PF2, & PF3 as an output; PF0 as an input
	//

	// Enable clock for port F
	SYSCTL_RCGC2_R |= SYSCTL_RCGC2_GPIOF;

	// Wait 2 clock cycles.
	__nop();
	__nop();

	// Unlock PF0
	GPIO_PORTF_LOCK_R = GPIO_LOCK_KEY;
	
	// Enable commit access for PF0
	GPIO_PORTF_CR_R |= GPIO_PIN_0;
	
	// Enable IO for PF0, PF1, PF2, PF3
	GPIO_PORTF_DEN_R |= (GPIO_PIN_0 | GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3);

	// Set PF1, PF2, & PF3 as an output
	GPIO_PORTF_DIR_R |= (GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3);

	// Set PF0 as an input
	GPIO_PORTF_DIR_R &= ~GPIO_PIN_0;

	// Enable pull-up resistor on PF0
	GPIO_PORTF_PUR_R |= GPIO_PIN_0;

	//
	// Configure the clock to 4 MHz
	//

	// Use RCC2
	SYSCTL_RCC2_R |= (1 << USERCC2_OFFSET);

	// Bypass PLL
	SYSCTL_RCC2_R |= (1 << BYPASS2_OFFSET);

	// Select PIOSC: OSCSRC2 = 001
	SYSCTL_RCC2_R &= ~(OSCSRC2_MASK); // Clear first
	SYSCTL_RCC2_R |= (1 << OSCSRC2_OFFSET);

	// Power down PLL
	SYSCTL_RCC2_R |= (1 << PWRDWN2_OFFSET);

	// DIV400 not used
	SYSCTL_RCC2_R &= ~(1 << DIV400_OFFSET);

	// Set USESYSDIV
	SYSCTL_RCC_R |= (1 << USESYSDIV_OFFSET);

	// Set SYSDIV2 = 3, meaning div / 4
	SYSCTL_RCC2_R &= ~(SYSDIV2_MASK); // Clear first
	SYSCTL_RCC2_R |= (3 << SYSDIV2_OFFSET);

	//
	// Enable & setup SysTick Timer
	//

	// Disable systick
	NVIC_ST_CTRL_R = 0;
	// Max RELOAD
	NVIC_ST_RELOAD_R = NVIC_ST_RELOAD_MAX;
	// Clear CURRENT
	NVIC_ST_CURRENT_R = 0;
	// Enable SysTick & select system clock source
	NVIC_ST_CTRL_R |= (NVIC_ST_CTRL_ENABLE | NVIC_ST_CTRL_CLK_SRC);

	for(;;) {

		// Red on.
		RED |= 0xFF;
		GREEN &= 0;
		BLUE &= 0;
	
		if (SW2 == 0) {
			delay_long();
		} else {
			delay_short();
		}
		
		// Green on.
		RED &= 0;
		GREEN |= 0xFF;
		BLUE &= 0;

		if (SW2 == 0) {
			delay_long();
		} else {
			delay_short();
		}
	}
}

void setReload(unsigned long reload) {
	// Set RELOAD value
	NVIC_ST_RELOAD_R = reload;

	// Clear current value.
	NVIC_ST_CURRENT_R = 0;
}

void wait(void) {
	while((NVIC_ST_CTRL_R & NVIC_ST_CTRL_COUNT) == 0) {}
}

void delay_long(void) {
		// 3.2s => 4E6 * 3.2 - 1 = 12799999
		setReload(12799999);
		wait();
}

void delay_short(void) {
		// 0.45s => 4E6 * 0.45 - 1 = 1799999
		setReload(1799999);
		wait();
}

