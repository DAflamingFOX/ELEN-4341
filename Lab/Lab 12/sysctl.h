#ifndef SYSCTL_H
#define SYSCTL_H

/* System control base address */
#define SYSCTL_BASE                     0x400FE000

/* Run-mode clock gating registers */
#define SYSCTL_RCGC2_R                  (*((volatile unsigned long *)0x400FE108))
#define SYSCTL_RCGCGPIO_R               (*((volatile unsigned long *)0x400FE608))
#define SYSCTL_PRGPIO_R                 (*((volatile unsigned long *)0x400FEA08))

/* Clock configuration and status registers */
#define SYSCTL_RIS_R                    (*((volatile unsigned long *)0x400FE050))
#define SYSCTL_RCC_R                    (*((volatile unsigned long *)0x400FE060))
#define SYSCTL_RCC2_R                   (*((volatile unsigned long *)0x400FE070))
#define SYSCTL_GPIOHBCTL_R              (*((volatile unsigned long *)0x400FE06C))

/* Peripheral clock gating registers */
#define SYSCTL_RCGC0_R                  (*((volatile unsigned long *)0x400FE100))
#define SYSCTL_RCGC1_R                  (*((volatile unsigned long *)0x400FE104))
#define SYSCTL_RCGCTIMER_R              (*((volatile unsigned long *)0x400FE604))
#define SYSCTL_RCGCUART_R               (*((volatile unsigned long *)0x400FE618))
#define SYSCTL_RCGCSSI_R                (*((volatile unsigned long *)0x400FE61C))
#define SYSCTL_RCGCI2C_R                (*((volatile unsigned long *)0x400FE620))
#define SYSCTL_RCGCADC_R                (*((volatile unsigned long *)0x400FE638))
#define SYSCTL_RCGCPWM_R                (*((volatile unsigned long *)0x400FE640))

/* RCGC2 and RCGCGPIO port enable bits */
#define SYSCTL_RCGC2_GPIOA              0x00000001
#define SYSCTL_RCGC2_GPIOB              0x00000002
#define SYSCTL_RCGC2_GPIOC              0x00000004
#define SYSCTL_RCGC2_GPIOD              0x00000008
#define SYSCTL_RCGC2_GPIOE              0x00000010
#define SYSCTL_RCGC2_GPIOF              0x00000020

#define SYSCTL_RCGCGPIO_R0              0x00000001
#define SYSCTL_RCGCGPIO_R1              0x00000002
#define SYSCTL_RCGCGPIO_R2              0x00000004
#define SYSCTL_RCGCGPIO_R3              0x00000008
#define SYSCTL_RCGCGPIO_R4              0x00000010
#define SYSCTL_RCGCGPIO_R5              0x00000020

/* PRGPIO peripheral ready bits */
#define SYSCTL_PRGPIO_R0                0x00000001
#define SYSCTL_PRGPIO_R1                0x00000002
#define SYSCTL_PRGPIO_R2                0x00000004
#define SYSCTL_PRGPIO_R3                0x00000008
#define SYSCTL_PRGPIO_R4                0x00000010
#define SYSCTL_PRGPIO_R5                0x00000020

/* PLL lock status bit */
#define SYSCTL_RIS_PLLLRIS              0x00000040

#endif /* SYSCTL_H */
