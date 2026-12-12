#ifndef TIMER_H
#define TIMER_H

/* Timer base addresses */
#define TIMER0_BASE                     0x40030000
#define TIMER1_BASE                     0x40031000
#define TIMER2_BASE                     0x40032000
#define TIMER3_BASE                     0x40033000
#define TIMER4_BASE                     0x40034000
#define TIMER5_BASE                     0x40035000

/* Timer register offsets */
#define TIMER_CFG_OFFSET                0x000
#define TIMER_TAMR_OFFSET               0x004
#define TIMER_TBMR_OFFSET               0x008
#define TIMER_CTL_OFFSET                0x00C
#define TIMER_SYNC_OFFSET               0x010
#define TIMER_IMR_OFFSET                0x018
#define TIMER_RIS_OFFSET                0x01C
#define TIMER_MIS_OFFSET                0x020
#define TIMER_ICR_OFFSET                0x024
#define TIMER_TAILR_OFFSET              0x028
#define TIMER_TBILR_OFFSET              0x02C
#define TIMER_TAMATCHR_OFFSET           0x030
#define TIMER_TBMATCHR_OFFSET           0x034
#define TIMER_TAPR_OFFSET               0x038
#define TIMER_TBPR_OFFSET               0x03C
#define TIMER_TAR_OFFSET                0x048
#define TIMER_TBR_OFFSET                0x04C
#define TIMER_TAV_OFFSET                0x050
#define TIMER_TBV_OFFSET                0x054

/* Timer 0 registers */
#define TIMER0_CFG_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_CFG_OFFSET)))
#define TIMER0_TAMR_R                   (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TAMR_OFFSET)))
#define TIMER0_TBMR_R                   (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TBMR_OFFSET)))
#define TIMER0_CTL_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_CTL_OFFSET)))
#define TIMER0_SYNC_R                   (*((volatile unsigned long *)(TIMER0_BASE + TIMER_SYNC_OFFSET)))
#define TIMER0_IMR_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_IMR_OFFSET)))
#define TIMER0_RIS_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_RIS_OFFSET)))
#define TIMER0_MIS_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_MIS_OFFSET)))
#define TIMER0_ICR_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_ICR_OFFSET)))
#define TIMER0_TAILR_R                  (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TAILR_OFFSET)))
#define TIMER0_TBILR_R                  (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TBILR_OFFSET)))
#define TIMER0_TAMATCHR_R               (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TAMATCHR_OFFSET)))
#define TIMER0_TBMATCHR_R               (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TBMATCHR_OFFSET)))
#define TIMER0_TAPR_R                   (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TAPR_OFFSET)))
#define TIMER0_TBPR_R                   (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TBPR_OFFSET)))
#define TIMER0_TAR_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TAR_OFFSET)))
#define TIMER0_TBR_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TBR_OFFSET)))
#define TIMER0_TAV_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TAV_OFFSET)))
#define TIMER0_TBV_R                    (*((volatile unsigned long *)(TIMER0_BASE + TIMER_TBV_OFFSET)))

/* Timer 1 registers */
#define TIMER1_CFG_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_CFG_OFFSET)))
#define TIMER1_TAMR_R                   (*((volatile unsigned long *)(TIMER1_BASE + TIMER_TAMR_OFFSET)))
#define TIMER1_TBMR_R                   (*((volatile unsigned long *)(TIMER1_BASE + TIMER_TBMR_OFFSET)))
#define TIMER1_CTL_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_CTL_OFFSET)))
#define TIMER1_IMR_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_IMR_OFFSET)))
#define TIMER1_RIS_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_RIS_OFFSET)))
#define TIMER1_MIS_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_MIS_OFFSET)))
#define TIMER1_ICR_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_ICR_OFFSET)))
#define TIMER1_TAILR_R                  (*((volatile unsigned long *)(TIMER1_BASE + TIMER_TAILR_OFFSET)))
#define TIMER1_TBILR_R                  (*((volatile unsigned long *)(TIMER1_BASE + TIMER_TBILR_OFFSET)))
#define TIMER1_TAR_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_TAR_OFFSET)))
#define TIMER1_TBR_R                    (*((volatile unsigned long *)(TIMER1_BASE + TIMER_TBR_OFFSET)))

/* Timer control bits */
#define TIMER_CTL_TAEN                  0x00000001
#define TIMER_CTL_TBEN                  0x00000100
#define TIMER_TAMR_TAMR_PERIOD          0x00000002
#define TIMER_TAMR_TAMR_1_SHOT          0x00000001
#define TIMER_ICR_TATOCINT              0x00000001

#endif /* TIMER_H */
