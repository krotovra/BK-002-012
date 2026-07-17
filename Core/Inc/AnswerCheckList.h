/*
 * AnswerCheckList.h
 *
 *  Created on: 27 ���. 2020 �.
 *      Author: VasinS
 */

#ifndef ANSWERCHECKLIST_H_
#define ANSWERCHECKLIST_H_

#include "TypeDefine.h"

#define		Answer_Mass1		      	1
#define		Answer_Individ2             2
#define		Answer_Autopoli3            3
#define		Answer_Allopoli4            4
#define		Answer_Imbirding5	    	5
#define		Answer_Outbirding6          6
#define		Answer_Mejvid7              7
#define		Answer_Mejrod8	    	    8
#define		Answer_HighPlod9             9
#define		Answer_HighQuolity10        10
#define		Answer_ImproveFiz11     	11


UINT8 AnswerCheckList_Check(UINT8 question_number, UINT8 answer_number);

#endif /* ANSWERCHECKLIST_H_ */
