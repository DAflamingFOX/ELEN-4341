		THUMB
		AREA	DATA, ALIGN=2
			; Define variables here
var1	SPACE	4

		AREA	|.text|, CODE, READONLY, ALIGN=2
		EXPORT 	__main
			; Define memory stored constants here
const1	DCD 0x5D23E001
const2	DCD 0x9FAB1234

__main

	; Load const1 and const2 into R1 and R2 respectively
	LDR	R0, =const1
	LDR R1, [R0]
	
	LDR R0, =const2
	LDR R2, [R0]
	
	; Compare and branch
	CMP	R1, R2
	BHI const1_gt ; If const1 greater go here.
	MOV R0, R2 ; Else const2 smaller do this.
	B store_result ; Endif store result

const1_gt
	MOV R0, R1
store_result
	LDR R3, =var1
	STR	R0, [R3]
	
	NOP

	END