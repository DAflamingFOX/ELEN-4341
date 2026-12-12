#include "gpio_porta.h"
#include "gpio_portf.h"
#include "sysctl.h"

extern void delay_ms(unsigned long int ms);

void setRedLED(unsigned int on);
void setYelLED(unsigned int on);
void setGrnLED(unsigned int on);

unsigned int getSW2State(void);
void setBluLED(unsigned int on);

int main(void) {
	
	// Enable clock for port A & F
	SYSCTL_RCGC2_R |= (SYSCTL_RCGC2_GPIOA | SYSCTL_RCGC2_GPIOF);
	
	// Wait 2 clock cycles.
	__nop();
	__nop();
	
	// Unlock port F
	GPIO_PORTF_LOCK_R = GPIO_LOCK_KEY;
	
	// Enable commit access for PF0.
	GPIO_PORTF_CR_R |= GPIO_PIN_0;
	
	// Enable IO for PA2, PA3, & PA4.
	GPIO_PORTA_DEN_R |= (GPIO_PIN_2 | GPIO_PIN_3 | GPIO_PIN_4);
	
	// Enable IO for PF0 & PF2
	GPIO_PORTF_DEN_R |= (GPIO_PIN_0 | GPIO_PIN_2);
	
	// Set PA2, PA3, & PA4 as outputs
	GPIO_PORTA_DIR_R |= (GPIO_PIN_2 | GPIO_PIN_3 | GPIO_PIN_4);
		
	// Set PF0 as input
	GPIO_PORTF_DIR_R &= ~GPIO_PIN_0;
	
	// Set PF2 as output
	GPIO_PORTF_DIR_R |= GPIO_PIN_2;
		
	// Enable pull-up resistor on PF0
	GPIO_PORTF_PUR_R |= GPIO_PIN_0;
		
	for(;;) {
		
		if (getSW2State()) {
		
			// Turn all off
			setRedLED(0);
			setYelLED(0);
			setGrnLED(0);
			setBluLED(0);

			// Break early
			if (!getSW2State())
				continue;
			
			// Red on
			setRedLED(1);		
			delay_ms(5000);

			// Break early
			if (!getSW2State())
				continue;

			// Red & Yel on
			setYelLED(1);
			delay_ms(500);

			// Break early
			if (!getSW2State())
				continue;
			
			// Grn on
			setRedLED(0);
			setYelLED(0);
			setGrnLED(1);		
			delay_ms(3000);
			
			// Break early
			if (!getSW2State())
				continue;
			
			// Yel on
			setGrnLED(0);
			setYelLED(1);
			delay_ms(1000);		

			// Break early
			if (!getSW2State())
				continue;
		} else {
			setRedLED(0);
			setYelLED(0);
			setGrnLED(0);
			setBluLED(1);
		}
	
	}
	
	
}

void setRedLED(unsigned int on) {
	unsigned long red_addr = GPIO_PORTA_BASE + GPIO_PIN2_OFFSET;
	
	if (on) {
		*(volatile unsigned long*)red_addr = 0xFF;
	} else {
		*(volatile unsigned long*)red_addr = 0x00;
	}
}

void setYelLED(unsigned int on) {
	unsigned long yel_addr = GPIO_PORTA_BASE + GPIO_PIN3_OFFSET;
	
	if (on) {
		*(volatile unsigned long*)yel_addr = 0xFF;
	} else {
		*(volatile unsigned long*)yel_addr = 0x00;
	}
}

void setGrnLED(unsigned int on) {
	unsigned long grn_addr = GPIO_PORTA_BASE + GPIO_PIN4_OFFSET;
	
	if (on) {
		*(volatile unsigned long*)grn_addr = 0xFF;
	} else {
		*(volatile unsigned long*)grn_addr = 0x00;
	}
}

unsigned int getSW2State(void) {
	unsigned long sw2_addr = GPIO_PORTF_BASE + GPIO_PIN0_OFFSET;
	
	return *(volatile unsigned long*)sw2_addr;
}

void setBluLED(unsigned int on) {
	unsigned long blu_addr = GPIO_PORTF_BASE + GPIO_PIN2_OFFSET;
	
	if (on) {
		*(volatile unsigned long*)blu_addr = 0xFF;
	} else {
		*(volatile unsigned long*)blu_addr = 0x00;
	}
}
