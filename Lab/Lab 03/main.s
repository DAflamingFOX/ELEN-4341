			; Define non-memory constants here
const1	EQU	0x12CC

		THUMB
		AREA	DATA, ALIGN=2
			; Define variables here
var1	SPACE	4

		AREA	|.text|, CODE, READONLY, ALIGN=2
		EXPORT 	__main
			; Define memory stored constants here
const2	DCD 0xFA35
const3	DCD 0x1234ABCD
const4	DCD 0x421EA056

__main

	; Load const1 into R1
	LDR	R1, =const1
	
	; Load const2 into R2
	LDR R4, =const2
	LDR R2, [R4]
	
	; Load const3 into R3
	LDR R4, =const3
	LDR R3, [R4]
	
	; Load const4 into R6
	LDR R4, =const4
	LDR R6, [R4]
	
	; R8 = const1 + const2 - const3
	ADD R5, R1, R2
	SUB R7, R5, R3
	
	; Part B - subtract const4 from final from part A
	SUB R8, R7, R6 
	
	; Store R8 into var1
	LDR R4, =var1
	STR R8, [R4]
	
	
	NOP

	END