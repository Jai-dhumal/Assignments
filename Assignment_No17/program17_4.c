///////////////////////////////////////////////////////////////////////////
//1. Accept number of rows and number of columns from user and display
// below pattern.
//
//Input  :    iRow = 4        iCol = 5
//
//Output :    1   2   3   4    5
//           -1  -2  -3  -4   -5
//            1   2   3   4    5
//           -1  -2  -3  -4   -5
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : main
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : Number of rows and number of columns entered by the user
//  Output          : Prints the corresponding character pattern
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int iCnt=0,jCnt=0;
    for(int iCnt=1;iCnt<=iRow;iCnt++)
    {
        for(jCnt=1;jCnt<=iCol;jCnt++)
        {
            if((iCnt % 2) != 0)
            {
                printf(" %d\t",jCnt);

            }

            else
            {
                printf("%d\t",-jCnt);
            }
        }

        printf("\n");
    }
}
int main()
{   
    int iValue1=0,iValue2=0;
    printf("Enter the value of Rows:\n");
    scanf("%d",&iValue1);

    printf("Enter the value of Column:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);
    return EXIT_SUCCESS;

}