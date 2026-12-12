#include "sysctl.h"
#include "gpio_portf.h"
#include "nvic.h"

#define PF1 *((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN1_OFFSET))
#define PF2	*((volatile unsigned long*)(GPIO_PORTF_BASE + GPIO_PIN2_OFFSET))

void PortF_Init(void);

int main(void) {
	PortF_Init();

	__enable_irq();

	for(;;) {
			__wfi();
	}
}

void PortF_Init() {
	SYSCTL_RCGC2_R |= SYSCTL_RCGC2_GPIOF; // Enable clock for port F

	// Wait 2 clock cycles.
	__nop();
	__nop();

	GPIO_PORTF_LOCK_R = GPIO_LOCK_KEY; 	// Unlock PF0
	GPIO_PORTF_CR_R |= GPIO_PIN_0; // Enable commit access for PF0
	GPIO_PORTF_DEN_R |= (GPIO_PIN_0 | GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_4); // Enable IO for PF0, PF1, PF2, PF4
	GPIO_PORTF_DIR_R |= (GPIO_PIN_1 | GPIO_PIN_2); // Set PF1, PF2 as an output
	GPIO_PORTF_DIR_R &= ~(GPIO_PIN_0 | GPIO_PIN_4); // Set PF0, PF4 as an input
	GPIO_PORTF_PUR_R |= (GPIO_PIN_0 | GPIO_PIN_4); // Enable pull-up resistor on PF0, PF4

	// Configure PF0 interrupts
	GPIO_PORTF_IM_R &= ~(GPIO_PIN_0 | GPIO_PIN_4); // Disable during setup
	GPIO_PORTF_IS_R &= ~(GPIO_PIN_0 | GPIO_PIN_4); // Edge-sensitive
	GPIO_PORTF_IBE_R &= ~(GPIO_PIN_0 | GPIO_PIN_4); // Not both edges
	GPIO_PORTF_IEV_R &= ~(GPIO_PIN_0 | GPIO_PIN_4); // Falling-edge interrupts
	GPIO_PORTF_ICR_R = (GPIO_PIN_0 | GPIO_PIN_4); // Clear pending interrupts
	GPIO_PORTF_IM_R |= (GPIO_PIN_0 | GPIO_PIN_4); // Enable PF0, PF4 interrupt

	NVIC_EN0_R |= (1 << 30); // Enable IRQ 30 (Port F) in NVIC
}

void GPIOF_Handler(void) {
	unsigned int i = 1000000;
	while (i != 0) {i--;}
	
	unsigned int status = GPIO_PORTF_MIS_R;
	
	if (status & GPIO_PIN_0) {
		GPIO_PORTF_ICR_R = GPIO_PIN_0;
		PF2 ^= 0xFF; // Toggle blue LED.
	}
	
	if (status & GPIO_PIN_4) {
		GPIO_PORTF_ICR_R = GPIO_PIN_4;
		PF1 ^= 0xFF; // Toggle red LED.
	}
	
	i = 1000000;
	while (i != 0) {i--;}
}

