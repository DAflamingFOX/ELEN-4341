		THUMB
		AREA	DATA, ALIGN=2
var1	SPACE	4

		AREA	|.text|, CODE, READONLY, ALIGN=2
		EXPORT 	__main
__main

	MOV	R0, #1 ; M
	MOV R1, #85 ; c
	
loop
	SUB R1, #1
	CMP R1, #0
	BEQ loop_end
	BL rnd
	B loop
	
rnd
	LDR R2, =1554625 ; a
	LDR R3, =1012803423 ; b
	
	MUL R0, R2
	SUB R0, R3
	
	BX LR
	
loop_end
	; Store final M into var1
	LDR	R1, =var1
	STR R0, [R1]
	NOP
	END