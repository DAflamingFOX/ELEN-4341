#ifndef GPIO_H
#define GPIO_H

/* GPIO APB base addresses */
#define GPIO_PORTA_BASE                 0x40004000
#define GPIO_PORTB_BASE                 0x40005000
#define GPIO_PORTC_BASE                 0x40006000
#define GPIO_PORTD_BASE                 0x40007000
#define GPIO_PORTE_BASE                 0x40024000
#define GPIO_PORTF_BASE                 0x40025000

/* GPIO AHB base addresses */
#define GPIO_PORTA_AHB_BASE             0x40058000
#define GPIO_PORTB_AHB_BASE             0x40059000
#define GPIO_PORTC_AHB_BASE             0x4005A000
#define GPIO_PORTD_AHB_BASE             0x4005B000
#define GPIO_PORTE_AHB_BASE             0x4005C000
#define GPIO_PORTF_AHB_BASE             0x4005D000

/* GPIO register offsets */
#define GPIO_DATA_OFFSET                0x3FC
#define GPIO_DIR_OFFSET                 0x400
#define GPIO_IS_OFFSET                  0x404
#define GPIO_IBE_OFFSET                 0x408
#define GPIO_IEV_OFFSET                 0x40C
#define GPIO_IM_OFFSET                  0x410
#define GPIO_RIS_OFFSET                 0x414
#define GPIO_MIS_OFFSET                 0x418
#define GPIO_ICR_OFFSET                 0x41C
#define GPIO_AFSEL_OFFSET               0x420
#define GPIO_DR2R_OFFSET                0x500
#define GPIO_DR4R_OFFSET                0x504
#define GPIO_DR8R_OFFSET                0x508
#define GPIO_ODR_OFFSET                 0x50C
#define GPIO_PUR_OFFSET                 0x510
#define GPIO_PDR_OFFSET                 0x514
#define GPIO_SLR_OFFSET                 0x518
#define GPIO_DEN_OFFSET                 0x51C
#define GPIO_LOCK_OFFSET                0x520
#define GPIO_CR_OFFSET                  0x524
#define GPIO_AMSEL_OFFSET               0x528
#define GPIO_PCTL_OFFSET                0x52C
#define GPIO_ADCCTL_OFFSET              0x530
#define GPIO_DMACTL_OFFSET              0x534

/* Bit-specific addressing offsets and macros */
#define GPIO_PIN0_OFFSET                0x004
#define GPIO_PIN1_OFFSET                0x008
#define GPIO_PIN2_OFFSET                0x010
#define GPIO_PIN3_OFFSET                0x020
#define GPIO_PIN4_OFFSET                0x040
#define GPIO_PIN5_OFFSET                0x080
#define GPIO_PIN6_OFFSET                0x100
#define GPIO_PIN7_OFFSET                0x200
#define GPIO_PIN_ALL_OFFSET             0x3FC
#define GPIO_BIT_ADDR(base, mask)       ((volatile unsigned long *)((base) + (((mask) & 0xFF) << 2)))
#define GPIO_BIT_DATA(base, mask)       (*GPIO_BIT_ADDR((base), (mask)))
#define GPIO_PIN_ADDR(base, pin)        GPIO_BIT_ADDR((base), (1UL << (pin)))
#define GPIO_PIN_DATA(base, pin)        (*GPIO_PIN_ADDR((base), (pin)))

/* Pin masks */
#define GPIO_PIN_0                     0x01
#define GPIO_PIN_1                     0x02
#define GPIO_PIN_2                     0x04
#define GPIO_PIN_3                     0x08
#define GPIO_PIN_4                     0x10
#define GPIO_PIN_5                     0x20
#define GPIO_PIN_6                     0x40
#define GPIO_PIN_7                     0x80
#define GPIO_PIN_ALL                   0xFF
#define PIN0                           0x01
#define PIN1                           0x02
#define PIN2                           0x04
#define PIN3                           0x08
#define PIN4                           0x10
#define PIN5                           0x20
#define PIN6                           0x40
#define PIN7                           0x80

/* Unlock key */
#define GPIO_LOCK_KEY                   0x4C4F434B

#endif /* GPIO_H */
