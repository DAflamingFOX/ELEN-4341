	AREA DelayRoutine, CODE, READONLY
	THUMB
		
	EXPORT delay_ms
		
delay_ms
	PUSH {R1, LR}
	
	; If ms == 0 exit now
	CMP R0, #0
	BEQ delay_exit
	
delay_loop
	LDR R1, =4000
	
wait_1ms
	SUBS R1, R1, #1
	BNE wait_1ms
	
	SUBS R0, R0, #1 ; Decrement the ms count.
	BNE delay_loop

delay_exit
	POP {R1, PC}
	
	
	END