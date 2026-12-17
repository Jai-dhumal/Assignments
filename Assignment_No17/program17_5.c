///////////////////////////////////////////////////////////////////////////
//1. Accept number of rows and number of columns from user and display
// below pattern.
//
//Input  :    iRow = 4        iCol = 5
//
//Output :    1   2   3   4    5
//            2   3   4   5    6
//            3   4   5   6    7
//            4   5   6   7    8
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : iRow specifies the number of rows and iCol specifies the number of columns
//  Output          : Displays the generated number pattern
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int iCnt=0;
    int jCnt=0;
    int iNum=0;
    for(iCnt=1;iCnt<=iRow;iCnt++)
    {   iNum=iCnt;
        for(jCnt=1;jCnt<=iCol;jCnt++)
        {
            printf("%d\t",iNum);
            iNum++;
            
        }
        printf("\n");
    }
}
int main()
{   int iValue1=0,iValue2=0;

    printf("Enter the Number of Rows:\n");
    scanf("%d",&iValue1);

    printf("Enter the Number of Columns:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}