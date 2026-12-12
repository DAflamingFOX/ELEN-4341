#ifndef GPIO_PORTF_H
#define GPIO_PORTF_H

#include "gpio.h"

/* Port F registers */
#define GPIO_PORTF_DATA_R               (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DATA_OFFSET)))
#define GPIO_PORTF_DIR_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DIR_OFFSET)))
#define GPIO_PORTF_IS_R                 (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_IS_OFFSET)))
#define GPIO_PORTF_IBE_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_IBE_OFFSET)))
#define GPIO_PORTF_IEV_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_IEV_OFFSET)))
#define GPIO_PORTF_IM_R                 (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_IM_OFFSET)))
#define GPIO_PORTF_RIS_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_RIS_OFFSET)))
#define GPIO_PORTF_MIS_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_MIS_OFFSET)))
#define GPIO_PORTF_ICR_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_ICR_OFFSET)))
#define GPIO_PORTF_AFSEL_R              (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_AFSEL_OFFSET)))
#define GPIO_PORTF_DR2R_R               (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DR2R_OFFSET)))
#define GPIO_PORTF_DR4R_R               (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DR4R_OFFSET)))
#define GPIO_PORTF_DR8R_R               (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DR8R_OFFSET)))
#define GPIO_PORTF_ODR_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_ODR_OFFSET)))
#define GPIO_PORTF_PUR_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_PUR_OFFSET)))
#define GPIO_PORTF_PDR_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_PDR_OFFSET)))
#define GPIO_PORTF_SLR_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_SLR_OFFSET)))
#define GPIO_PORTF_DEN_R                (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DEN_OFFSET)))
#define GPIO_PORTF_LOCK_R               (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_LOCK_OFFSET)))
#define GPIO_PORTF_CR_R                 (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_CR_OFFSET)))
#define GPIO_PORTF_AMSEL_R              (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_AMSEL_OFFSET)))
#define GPIO_PORTF_PCTL_R               (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_PCTL_OFFSET)))
#define GPIO_PORTF_ADCCTL_R             (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_ADCCTL_OFFSET)))
#define GPIO_PORTF_DMACTL_R             (*((volatile unsigned long *)(GPIO_PORTF_BASE + GPIO_DMACTL_OFFSET)))

#endif /* GPIO_PORTF_H */
