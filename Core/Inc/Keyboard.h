/*
 * Keyboard.h
 *
 *  Created on: 20 ���. 2020 �.
 *      Author: VasinS
 */

#ifndef KEYBOARD_H_
#define KEYBOARD_H_

#include "TypeDefine.h"

#define KeyboardSize 15

#define Key_Learning                      0
#define Key_Control                       1
#define Key_VolumeDec                     2
#define Key_VolumeInc                     3

#define Key_Mass1	  			      4
#define Key_Individ2         5
#define Key_Autopoli3            6
#define Key_Allopoli4              7
#define Key_Imbirding5			  8
#define Key_Outbirding6                       9
#define Key_Mejvid7	  			      10
#define Key_Mejrod8         11
#define Key_HighPlod9        12
#define Key_HighQuolity10        13
#define Key_ImproveFiz11	     14

void  KeyboardInit();
void  KeyboardProcess();
UINT8 KeyboardGetLockState();

#endif /* KEYBOARD_H_ */
