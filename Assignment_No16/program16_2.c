////////////////////////////////////////////////////////////////////////////
//Problem Statement:
//Accept Number of rows and Column from User And Display Below Patter
//    A     B      C      D
//    a     b      c      d
//    A     B      C      D
//    a     b      c      d
////////////////////////////////////////////////////////////////////////////
#include<stdlib.h>
#include<stdio.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : Number of rows and number of columns
//  Output          : Prints the corresponding character pattern
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int iCnt=0;
    int jCnt=0;
    char Cch='A';
    char Sch='a';
    for(iCnt=1;iCnt<=iRow;iCnt++)
    {
        for(jCnt=1;jCnt<=iCol;jCnt++)
        {
            if((iCnt % 2) != 0)
            {
                printf("%c\t",Cch);
                Cch++;
            }
            else
            {
                printf("%c\t",Sch);
                Sch++;
            }
           
        }
         printf("\n");
    }


}
int main()
{
    int iRow=0,iCol=0;
    printf("Enter the Number of Rows:\n");
    scanf("%d",&iRow);

    printf("Enter the Number of Column:\n");
    scanf("%d",&iCol);

    Pattern(iRow,iCol);

    return EXIT_SUCCESS;
}