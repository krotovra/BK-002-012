/*
 * StandProcessorLLF.h
 *
 *  Created on: 27 ���. 2020 �.
 *      Author: VasinS
 */

#ifndef STANDPROCESSORLLF_H_
#define STANDPROCESSORLLF_H_

#include "TypeDefine.h"

#define PinON  1
#define PinOFF 0

#define Answer_Reset     0

#define Answer_Correct   1
#define Answer_Incorrect 2

#define Mass1			       1
#define Individ2               2
#define Autopoli3              3
#define Allopoli4              4
#define Imbirding5			   5
#define Outbirding6            6
#define Mejvid7                7
#define Mejrod8                8
#define HighPlod9              9
#define HighQuolity10          10
#define ImproveFiz11           11


void StandProcessor_SetVolumePlayer();
void StandProcessor_VolumePlayerInc();
void StandProcessor_VolumePlayerDec();

void StandProcessor_SetAnswerResultIndicationState(UINT8 s);
void StandProcessor_SetAnswerPositionIndicationState(UINT8 s);
void StandProcessor_SetItemPositionIndicationState(UINT8 s);
void StandProcessor_SetWorkModeLed(UINT8 mode);
void StandProcessor_LL_Init();

UINT8 StandProcessor_GetTime_ms();
void StandProcessor_IncTime_ms();

UINT8 StandProcessor_GetPlayerBusyState();


//void Flash_All();

#endif /* STANDPROCESSORLLF_H_ */
