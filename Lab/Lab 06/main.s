		AREA	|.text|, CODE, READONLY, ALIGN=2
		EXPORT 	__main

__main

	NOP

	LDR R0, =0x400FE108
	MOV R1, #0x20
	STR R1, [R0]
	
	BL delay_1s
	
	LDR R0, =0x4002551C
	MOV R1, #0x0E
	STR R1, [R0]
	
	LDR R0, =0x40025400
	MOV R1, #0x0E
	STR R1, [R0]

loop

	LDR R0, =0x400253FC
	MOV R1, #0x02
	STR R1, [R0]
	BL delay_1s	

	LDR R0, =0x400253FC
	MOV R1, #0x04
	STR R1, [R0]
	BL delay_1s
	
	LDR R0, =0x400253FC
	MOV R1, #0x08
	STR R1, [R0]
	BL delay_1s

	LDR R0, =0x400253FC
	MOV R1, #0x0A
	STR R1, [R0]
	BL delay_1s

	LDR R0, =0x400253FC
	MOV R1, #0x06
	STR R1, [R0]
	BL delay_1s

	B loop

delay_1s
	LDR R0, =4000000
wait
	SUBS R0, R0, #1
	BNE wait
	BX LR

	END