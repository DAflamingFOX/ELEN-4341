#ifndef GPIO_PORTA_H
#define GPIO_PORTA_H

#include "gpio.h"

/* Port A registers */
#define GPIO_PORTA_DATA_R               (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DATA_OFFSET)))
#define GPIO_PORTA_DIR_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DIR_OFFSET)))
#define GPIO_PORTA_IS_R                 (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_IS_OFFSET)))
#define GPIO_PORTA_IBE_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_IBE_OFFSET)))
#define GPIO_PORTA_IEV_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_IEV_OFFSET)))
#define GPIO_PORTA_IM_R                 (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_IM_OFFSET)))
#define GPIO_PORTA_RIS_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_RIS_OFFSET)))
#define GPIO_PORTA_MIS_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_MIS_OFFSET)))
#define GPIO_PORTA_ICR_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_ICR_OFFSET)))
#define GPIO_PORTA_AFSEL_R              (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_AFSEL_OFFSET)))
#define GPIO_PORTA_DR2R_R               (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DR2R_OFFSET)))
#define GPIO_PORTA_DR4R_R               (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DR4R_OFFSET)))
#define GPIO_PORTA_DR8R_R               (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DR8R_OFFSET)))
#define GPIO_PORTA_ODR_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_ODR_OFFSET)))
#define GPIO_PORTA_PUR_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_PUR_OFFSET)))
#define GPIO_PORTA_PDR_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_PDR_OFFSET)))
#define GPIO_PORTA_SLR_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_SLR_OFFSET)))
#define GPIO_PORTA_DEN_R                (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DEN_OFFSET)))
#define GPIO_PORTA_LOCK_R               (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_LOCK_OFFSET)))
#define GPIO_PORTA_CR_R                 (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_CR_OFFSET)))
#define GPIO_PORTA_AMSEL_R              (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_AMSEL_OFFSET)))
#define GPIO_PORTA_PCTL_R               (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_PCTL_OFFSET)))
#define GPIO_PORTA_ADCCTL_R             (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_ADCCTL_OFFSET)))
#define GPIO_PORTA_DMACTL_R             (*((volatile unsigned long *)(GPIO_PORTA_BASE + GPIO_DMACTL_OFFSET)))

#endif /* GPIO_PORTA_H */
