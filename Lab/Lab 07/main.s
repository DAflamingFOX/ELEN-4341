
sysctl_rcgc2_r		EQU 0x400FE108
gpio_portf_dir_r 	EQU 0x40025400
gpio_portf_den_r	EQU 0x4002551C
gpio_portf_data_r	EQU	0x400253FC

gpio_portf_lock_r	EQU 0x40025520
gpio_portf_key		EQU 0x4C4F434B
gpio_portf_cr_r		EQU 0x40025524
gpio_portf_pur_r	EQU 0x40025510

		THUMB
		AREA	|.text|, CODE, READONLY, ALIGN=2
		EXPORT 	__main

__main

	NOP

	; Enable clock for Port F on SYSCTL_RCG2_R register
	LDR R1, =sysctl_rcgc2_r
	LDR R0, [R1]
	ORR R0, R0, #0x20 ; Set bit 5
	STR R0, [R1]
	
	; Delay
	NOP
	NOP

	; Unlock port F
	LDR R1, =gpio_portf_lock_r
	LDR R0, =gpio_portf_key
	STR R0, [R1]
	
	; Enable the commit access for PF0
	LDR R1, =gpio_portf_cr_r
	LDR R0, [R1]
	ORR R0, R0, #0x01 ; Set bit 0
	STR R0, [R1]
	
	; Enable IO on PF0, PF1, PF2, and PF4
	LDR R1, =gpio_portf_den_r
	LDR R0, [R1]
	ORR R0, R0, #0x17 ; set bit 0, 1, 2, and 4
	STR R0, [R1]
	
	; Set PF0 & PF4 as an input and PF1 & PF2 as an output
	LDR R1, =gpio_portf_dir_r
	LDR R0, [R1]
	BIC R0, R0, #0x11 ; clear bit 0 & 4
	ORR R0, R0, #0x06 ; set bit 1 & 2
	STR R0, [R1]
	
	; Enable PU resistor on PF0 & PF4
	LDR R1, =gpio_portf_pur_r
	LDR R0, [R1]
	ORR R0, R0, #0x11 ; set bit 0 & 4
	STR R0, [R1]

loop
	; Load gpio values into R0
	LDR R1, =gpio_portf_data_r
	LDR R0, [R1]

	AND R2, R0, #0x01 ; Get SW0 state
	AND R3, R0, #0x10 ; Get SW1 state
	
	CMP R3, #0 ; See if SW1 is pressed
	BNE sw0
	BL blue_on
	
sw0
	CMP R2, #0 ; See if SW0 is pressed
	BNE loop
	BL red_on
	
	B loop

blue_on
	ORR R0, #0x04 ; set bit 2
	BIC R0, #0x02 ; clear bit 1
	STR R0, [R1]
	BX LR
	
red_on
	ORR R0, #0x02 ; set bit 1
	BIC R0, #0x04 ; clear bit 2
	STR R0, [R1]
	BX LR

		