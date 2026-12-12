NVIC_ST_CTRL_R	EQU	0xE000E010
	
	AREA DelayRoutine, CODE, READONLY
	THUMB
		
	EXPORT wait		

wait
	LDR R2, =NVIC_ST_CTRL_R
wait_loop
	LDR R0, [R2]
	ANDS R0, R0, #0x00010000
	BEQ wait_loop
	
	BX LR
	
	END