/*
 * AnswerCheckList.c
 *
 *  Created on: 27 ���. 2020 �.
 *      Author: VasinS
 */

#include "AnswerCheckList.h"

#define QuestionCount 11
UINT8 QuestionCheckList[QuestionCount]=
{
		Answer_Mass1,
		Answer_Individ2,
     	Answer_Autopoli3,
    	Answer_Allopoli4,
		Answer_Imbirding5,
		Answer_Outbirding6,
		Answer_Mejvid7,
		Answer_Mejrod8,
		Answer_HighPlod9,
		Answer_HighQuolity10,
		Answer_ImproveFiz11,

};



UINT8 AnswerCheckList_Check(UINT8 question_number, UINT8 answer_number)
{
	UINT8 result = 0;

	if(QuestionCheckList[question_number] == answer_number)
	{
		result = 1;
	}

	return result;
}


