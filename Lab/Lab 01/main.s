	AREA	|.text|, CODE, READONLY, ALIGN=2
	THUMB
	EXPORT __main

__main
	MOV	R0, #500
	MOV	R1, #255
	MOV	R2, #64
	ADD	R3, R0, R1
	SUB	R4, R3, R2
	ALIGN
	END