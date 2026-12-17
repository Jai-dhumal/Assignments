////////////////////////////////////////////////////////////////////////////
//1. Accept number of rows and number of columns from user and display
// below pattern.
//
//Input  :    iRow = 4        iCol = 5
//
//Output :    a   b   c   d    e
//            1   2   3   4    5
//            a   b   c   d    e
//            1   2   3   4    5
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : Number of rows and number of columns
//  Output          : Prints alternating rows of numbers and characters
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int iCnt=0,jCnt=0;
    char ch='a';
    for(iCnt=1;iCnt<=iRow;iCnt++)
    {
        for(jCnt=1;jCnt<=iCol;jCnt++)
        {
            if(( iCnt % 2) == 0)
            {
                printf("%c\t",ch);
                ch++;
                
            }
            else
            {
                printf("%d\t",jCnt);
            }

        }

        ch='a';
        printf("\n");
    }

}
int main()
{   int iRow=0,iCol=0;

    printf("Enter Number of Rows:\n");
    scanf("%d",&iRow);

    printf("Enter Number of Columns:\n");
    scanf("%d",&iCol);

    Pattern(iRow,iCol);

    return EXIT_SUCCESS;
}