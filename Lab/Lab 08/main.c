#define SYSCTL_RCGC2_R		(*((volatile unsigned long*)0x400FE108))
#define GPIO_PORTF_DIR_R 	(*((volatile unsigned long*)0x40025400))
#define GPIO_PORTF_DEN_R	(*((volatile unsigned long*)0x4002551C))

#define GPIO_PORTF_LOCK_R	(*((volatile unsigned long*)0x40025520))
#define GPIO_PORTF_CR_R		(*((volatile unsigned long*)0x40025524))
#define GPIO_PORTF_PUR_R	(*((volatile unsigned long*)0x40025510))

#define GPIO_PORTF_KEY		0x4C4F434B

#define GPIO_PORTA_BASE 0x40004000
#define GPIO_PORTB_BASE 0x40005000
#define GPIO_PORTC_BASE 0x40006000
#define GPIO_PORTD_BASE 0x40007000
#define GPIO_PORTE_BASE 0x40024000
#define GPIO_PORTF_BASE 0x40025000

#define GPIO_PIN0_OFFSET 0x004
#define GPIO_PIN1_OFFSET 0x008
#define GPIO_PIN2_OFFSET 0x010
#define GPIO_PIN3_OFFSET 0x020
#define GPIO_PIN4_OFFSET 0x040
#define GPIO_PIN5_OFFSET 0x080
#define GPIO_PIN6_OFFSET 0x100
#define GPIO_PIN7_OFFSET 0x200


void red_on(void);
void green_on(void);
void blue_on(void);
void white_on(void);

int main(void) {
	
	// Enable clock for Port F
	SYSCTL_RCGC2_R |= 0x20;
	
	// Wait 2 clock cycles.
	__nop();
	__nop();
	
	
	// Unlock Port F
	GPIO_PORTF_LOCK_R = GPIO_PORTF_KEY;
	
	// Enable commit access for PF0
	GPIO_PORTF_CR_R |= 0x01;
	
	// Enable IO on PF0, PF1, PF2, PF3, & PF4
	GPIO_PORTF_DEN_R |= ((1) | (1 << 1) | (1 << 2) | (1 << 3) | (1 << 4));
	
	// Set PF0 & PF4 as an input and PF1, PF2 & PF3 as an output
	GPIO_PORTF_DIR_R &= ~((1) | (1 << 4));
	GPIO_PORTF_DIR_R |= ((1 << 1) | (1 << 2) | (1 << 3));
	
	// Enable PU resistor on PF0 & PF4
	GPIO_PORTF_PUR_R |= ((1) | (1 << 4));


	for(;;) {
		
		unsigned long sw1_addr = GPIO_PORTF_BASE + GPIO_PIN4_OFFSET;
		unsigned long sw2_addr = GPIO_PORTF_BASE + GPIO_PIN0_OFFSET;

		unsigned long sw1 = *(volatile unsigned long*)sw1_addr;
		unsigned long sw2 = *(volatile unsigned long*)sw2_addr;
		
		if (sw1 == 0 && sw2 != 0) {
			// Only switch 1
			red_on();
		} else if (sw1 != 0 && sw2 == 0) {
			// Only switch 2
			green_on();
		} else if (sw1 == 0 && sw2 == 0) {
			// Both switch 1 & 2
			blue_on();
		} else {
			// Neither switch 1 nor 2
			white_on();
		}
	}
}

void red_on() {
	unsigned long red_addr = GPIO_PORTF_BASE + GPIO_PIN1_OFFSET;
	*(volatile unsigned long*)red_addr = 0xFF;
	
	unsigned long others_addr = GPIO_PORTF_BASE + GPIO_PIN2_OFFSET + GPIO_PIN3_OFFSET;
	*(volatile unsigned long*)others_addr = 0x00;
}

void green_on() {	
	unsigned long green_addr = GPIO_PORTF_BASE + GPIO_PIN3_OFFSET;
	*(volatile unsigned long*)green_addr = 0xFF;

	unsigned long others_addr = GPIO_PORTF_BASE + GPIO_PIN1_OFFSET + GPIO_PIN2_OFFSET;
	*(volatile unsigned long*)others_addr = 0x00;
}

void blue_on() {
	unsigned long green_addr = GPIO_PORTF_BASE + GPIO_PIN2_OFFSET;
	*(volatile unsigned long*)green_addr = 0xFF;

	unsigned long others_addr = GPIO_PORTF_BASE + GPIO_PIN1_OFFSET + GPIO_PIN3_OFFSET;
	*(volatile unsigned long*)others_addr = 0x00;
}

void white_on() {
	unsigned long green_addr = GPIO_PORTF_BASE + GPIO_PIN1_OFFSET + GPIO_PIN2_OFFSET + GPIO_PIN3_OFFSET;
	*(volatile unsigned long*)green_addr = 0xFF;
}
