#ifndef SYSTICK_H
#define SYSTICK_H

/* SysTick registers */
#define NVIC_ST_CTRL_R                  (*((volatile unsigned long *)0xE000E010))
#define NVIC_ST_RELOAD_R                (*((volatile unsigned long *)0xE000E014))
#define NVIC_ST_CURRENT_R               (*((volatile unsigned long *)0xE000E018))
#define NVIC_ST_CAL_R                   (*((volatile unsigned long *)0xE000E01C))

/* SysTick control bits */
#define NVIC_ST_CTRL_ENABLE             0x00000001
#define NVIC_ST_CTRL_INTEN              0x00000002
#define NVIC_ST_CTRL_CLK_SRC            0x00000004
#define NVIC_ST_CTRL_COUNT              0x00010000
#define NVIC_ST_RELOAD_MAX              0x00FFFFFF

#endif /* SYSTICK_H */
