#ifndef NVIC_H
#define NVIC_H

/* Interrupt set-enable registers */
#define NVIC_EN0_R                      (*((volatile unsigned long *)0xE000E100))
#define NVIC_EN1_R                      (*((volatile unsigned long *)0xE000E104))
#define NVIC_EN2_R                      (*((volatile unsigned long *)0xE000E108))
#define NVIC_EN3_R                      (*((volatile unsigned long *)0xE000E10C))
#define NVIC_EN4_R                      (*((volatile unsigned long *)0xE000E110))

/* Interrupt clear-enable registers */
#define NVIC_DIS0_R                     (*((volatile unsigned long *)0xE000E180))
#define NVIC_DIS1_R                     (*((volatile unsigned long *)0xE000E184))
#define NVIC_DIS2_R                     (*((volatile unsigned long *)0xE000E188))
#define NVIC_DIS3_R                     (*((volatile unsigned long *)0xE000E18C))
#define NVIC_DIS4_R                     (*((volatile unsigned long *)0xE000E190))

/* Interrupt set-pending registers */
#define NVIC_PEND0_R                    (*((volatile unsigned long *)0xE000E200))
#define NVIC_PEND1_R                    (*((volatile unsigned long *)0xE000E204))

/* Interrupt clear-pending registers */
#define NVIC_UNPEND0_R                  (*((volatile unsigned long *)0xE000E280))
#define NVIC_UNPEND1_R                  (*((volatile unsigned long *)0xE000E284))

/* Interrupt active registers */
#define NVIC_ACTIVE0_R                  (*((volatile unsigned long *)0xE000E300))
#define NVIC_ACTIVE1_R                  (*((volatile unsigned long *)0xE000E304))

/* Interrupt priority registers */
#define NVIC_PRI0_R                     (*((volatile unsigned long *)0xE000E400))
#define NVIC_PRI1_R                     (*((volatile unsigned long *)0xE000E404))
#define NVIC_PRI7_R                     (*((volatile unsigned long *)0xE000E41C))

/* TM4C123 interrupt numbers */
#define INT_GPIOA                       0
#define INT_GPIOB                       1
#define INT_GPIOC                       2
#define INT_GPIOD                       3
#define INT_GPIOE                       4
#define INT_GPIOF                       30

/* System control block (SCB) registers */
#define NVIC_ACTLR_R                    (*((volatile unsigned long *)0xE000E008))
#define NVIC_CPUID_R                    (*((volatile unsigned long *)0xE000ED00))
#define NVIC_INT_CTRL_R                 (*((volatile unsigned long *)0xE000ED04))
#define NVIC_VTABLE_R                   (*((volatile unsigned long *)0xE000ED08))
#define NVIC_APINT_R                    (*((volatile unsigned long *)0xE000ED0C))
#define NVIC_SYS_CTRL_R                 (*((volatile unsigned long *)0xE000ED10))
#define NVIC_CFG_CTRL_R                 (*((volatile unsigned long *)0xE000ED14))
#define NVIC_SYS_PRI1_R                 (*((volatile unsigned long *)0xE000ED18))
#define NVIC_SYS_PRI2_R                 (*((volatile unsigned long *)0xE000ED1C))
#define NVIC_SYS_PRI3_R                 (*((volatile unsigned long *)0xE000ED20))
#define NVIC_SYS_HND_CTRL_R             (*((volatile unsigned long *)0xE000ED24))

#endif /* NVIC_H */
