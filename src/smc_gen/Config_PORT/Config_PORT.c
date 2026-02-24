/***********************************************************************************************************************
* DISCLAIMER
* This software is supplied by Renesas Electronics Corporation and is only intended for use with Renesas products.
* No other uses are authorized. This software is owned by Renesas Electronics Corporation and is protected under all
* applicable laws, including copyright laws. 
* THIS SOFTWARE IS PROVIDED "AS IS" AND RENESAS MAKES NO WARRANTIES REGARDING THIS SOFTWARE, WHETHER EXPRESS, IMPLIED
* OR STATUTORY, INCLUDING BUT NOT LIMITED TO WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
* NON-INFRINGEMENT.  ALL SUCH WARRANTIES ARE EXPRESSLY DISCLAIMED.TO THE MAXIMUM EXTENT PERMITTED NOT PROHIBITED BY
* LAW, NEITHER RENESAS ELECTRONICS CORPORATION NOR ANY OF ITS AFFILIATED COMPANIES SHALL BE LIABLE FOR ANY DIRECT,
* INDIRECT, SPECIAL, INCIDENTAL OR CONSEQUENTIAL DAMAGES FOR ANY REASON RELATED TO THIS SOFTWARE, EVEN IF RENESAS OR
* ITS AFFILIATES HAVE BEEN ADVISED OF THE POSSIBILITY OF SUCH DAMAGES.
* Renesas reserves the right, without notice, to make changes to this software and to discontinue the availability 
* of this software. By using this software, you agree to the additional terms and conditions found by accessing the 
* following link:
* http://www.renesas.com/disclaimer
*
* Copyright (C) 2021, 2025 Renesas Electronics Corporation. All rights reserved.
***********************************************************************************************************************/

/***********************************************************************************************************************
* File Name        : Config_PORT.c
* Component Version: 1.8.0
* Device(s)        : R5F121BCxFP
* Description      : This file implements device driver for Config_PORT.
***********************************************************************************************************************/
/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_macrodriver.h"
#include "r_cg_userdefine.h"
#include "Config_PORT.h"
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Pragma directive
***********************************************************************************************************************/
/* Start user code for pragma. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_PORT_Create
* Description  : This function initializes the port I/O.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_PORT_Create(void)
{
    /* Set PORT0 registers */
    P0 = _00_Pn7_OUTPUT_0 | _00_Pn6_OUTPUT_0 | _00_Pn5_OUTPUT_0 | _00_Pn4_OUTPUT_0 | _00_Pn3_OUTPUT_0 | 
         _00_Pn2_OUTPUT_0 | _00_Pn1_OUTPUT_0 | _00_Pn0_OUTPUT_0;
    PU0 = _00_PUn7_PULLUP_OFF | _00_PUn6_PULLUP_OFF | _20_PUn5_PULLUP_ON | _10_PUn4_PULLUP_ON | _08_PUn3_PULLUP_ON | 
          _04_PUn2_PULLUP_ON | _02_PUn1_PULLUP_ON | _01_PUn0_PULLUP_ON;
    POM0 = _00_POMn7_NCH_OFF | _00_POMn6_NCH_OFF | _00_POMn5_NCH_OFF | _00_POMn4_NCH_OFF | _00_POMn3_NCH_OFF | 
           _00_POMn1_NCH_OFF | _00_POMn0_NCH_OFF;
    PMC0 = _01_PMC0_DEFAULT | _00_PMCn7_DIGITAL_ON | _00_PMCn6_DIGITAL_ON | _20_PMCn5_NOT_USE | _00_PMCn4_DIGITAL_ON | 
           _08_PMCn3_NOT_USE | _00_PMCn2_DIGITAL_ON | _00_PMCn1_DIGITAL_ON | _00_PMCn0_DIGITAL_ON;
    PM0 = _00_PMn7_MODE_OUTPUT | _00_PMn6_MODE_OUTPUT | _20_PMn5_NOT_USE | _10_PMn4_MODE_INPUT | _08_PMn3_NOT_USE | 
          _04_PMn2_MODE_INPUT | _02_PMn1_MODE_INPUT | _01_PMn0_MODE_INPUT;
    /* Set PORT1 registers */
    PU1 = _80_PUn7_PULLUP_ON | _40_PUn6_PULLUP_ON | _20_PUn5_PULLUP_ON | _10_PUn4_PULLUP_ON | _08_PUn3_PULLUP_ON | 
          _04_PUn2_PULLUP_ON | _02_PUn1_PULLUP_ON | _01_PUn0_PULLUP_ON;
    PM1 = _80_PMn7_MODE_INPUT | _40_PMn6_MODE_INPUT | _20_PMn5_MODE_INPUT | _10_PMn4_MODE_INPUT | 
          _08_PMn3_MODE_INPUT | _04_PMn2_MODE_INPUT | _02_PMn1_MODE_INPUT | _01_PMn0_MODE_INPUT;
    /* Set PORT2 registers */
    P2 = _00_Pn3_OUTPUT_0 | _00_Pn2_OUTPUT_0 | _00_Pn1_OUTPUT_0 | _00_Pn0_OUTPUT_0;
    PU2 = _00_PUn3_PULLUP_OFF | _00_PUn2_PULLUP_OFF | _02_PUn1_PULLUP_ON | _01_PUn0_PULLUP_ON;
    POM2 = _00_POMn2_NCH_OFF | _00_POMn0_NCH_OFF;
    PMC2 = _F0_PMC2_DEFAULT | _00_PMCn3_DIGITAL_ON | _00_PMCn2_DIGITAL_ON | _00_PMCn1_DIGITAL_ON | _00_PMCn0_DIGITAL_ON;
    PM2 = _F0_PM2_DEFAULT | _00_PMn3_MODE_OUTPUT | _00_PMn2_MODE_OUTPUT | _02_PMn1_MODE_INPUT | _01_PMn0_MODE_INPUT;
    /* Set PORT4 registers */
    P4 = _00_Pn3_OUTPUT_0 | _00_Pn2_OUTPUT_0 | _00_Pn1_OUTPUT_0 | _00_Pn0_OUTPUT_0;
    PU4 = _08_PUn3_PULLUP_ON | _00_PUn2_PULLUP_OFF | _02_PUn1_PULLUP_ON | _01_PUn0_PULLUP_ON;
    POM4 = _00_POMn1_NCH_OFF;
    PM4 = _F0_PM4_DEFAULT | _08_PMn3_MODE_INPUT | _00_PMn2_MODE_OUTPUT | _02_PMn1_MODE_INPUT | _01_PMn0_NOT_USE;
    /* Set PORT6 registers */
    P6 = _00_Pn1_OUTPUT_0 | _00_Pn0_OUTPUT_0;
    PM6 = _FC_PM6_DEFAULT | _00_PMn1_MODE_OUTPUT | _00_PMn0_MODE_OUTPUT;
    /* Set PORT12 registers */
    PU12 = _20_PUn5_PULLUP_ON | _04_PUn2_PULLUP_ON | _02_PUn1_PULLUP_ON;
    PM12 = _D9_PM12_DEFAULT | _20_PMn5_NOT_USE | _04_PMn2_MODE_INPUT | _02_PMn1_MODE_INPUT;
    TSSEL0 &= _FE_TSSEL00_TOUCH_PIN_NOT_USE & _FB_TSSEL02_TOUCH_PIN_NOT_USE & _EF_TSSEL04_TOUCH_PIN_NOT_USE & 
              _DF_TSSEL05_TOUCH_PIN_NOT_USE & _BF_TSSEL06_TOUCH_PIN_NOT_USE & _7F_TSSEL07_TOUCH_PIN_NOT_USE;
    TSSEL1 &= _FE_TSSEL08_TOUCH_PIN_NOT_USE & _FD_TSSEL09_TOUCH_PIN_NOT_USE & _FB_TSSEL10_TOUCH_PIN_NOT_USE & 
              _F7_TSSEL11_TOUCH_PIN_NOT_USE & _EF_TSSEL12_TOUCH_PIN_NOT_USE & _DF_TSSEL13_TOUCH_PIN_NOT_USE & 
              _BF_TSSEL14_TOUCH_PIN_NOT_USE;

    R_Config_PORT_Create_UserInit();
}

/* Start user code for adding. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

