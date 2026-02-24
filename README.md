# RL78_G16_PWM_100Hz_500Hz
RL78_G16_PWM_100Hz_500Hz

update @ 2026/02/24

1. use RL78/G16 EVB , init PWM x 2 output , and measure power consumption under difference MCU frequency (16MHz/4MHz/1MHz)

- P03/TO05 : 100Hz@50% duty

- P05/TO07 : 500Hz@50% duty


![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/scope_100Hz.jpg)


![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/scope_500Hz.jpg)


2. refer below Fast Prototyping Board schematic and user manual , need to cut off PCB trace , to reduce current consumption

refer to RL78/G16 Fast Prototyping Board Schematic

https://www.renesas.com/en/document/sch/rl78g16-fast-prototyping-board-schematic?r=25423416


RL78/G16 Fast Prototyping Board User's Manual 

https://www.renesas.com/en/document/mat/rl78g16-fast-prototyping-board-users-manual-rev101?r=25423416


power LED(R4) , LED1(SS12) , LED2(SS13) ,
![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_R4_SS12_SS13.jpg)


X1 , X2

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_SC01_SC02.jpg)


XT1 , XT2

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_SS01_SS02.jpg)


button (P137)

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_SS31.jpg)


VDD / VCCIO

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_SS14.jpg)


FT232 TX/RX

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_SS15_SS16.jpg)


VDD

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/sch_SS18.jpg)


3. under smart config tool , 

IO port NOT USED : set GPIO to INPUT mode + pull up

TOUCH I/O : set to OUTPUT LOW (P42 , P22 , P23 , P06 , P07)

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/smc.jpg)

4. Below is operation current in datasheet 


![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/ds_Supply_current_characteristics.jpg)


below is current measurement with G16 EVB

when MCU freq : 16MHz

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/clock_16M_input_pull_high.jpg)


when MCU freq : 4MHz

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/clock_4M_input_pull_high.jpg)


when MCU freq : 1MHz

![image](https://github.com/released/RL78_G16_PWM_100Hz_500Hz/blob/main/clock_1M_input_pull_high.jpg)
