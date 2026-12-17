////////////////////////////////////////////////////////////////////////////
//1. Accept number of rows and number of columns from user and display
// below pattern.
//
//Input  :    iRow = 4        iCol = 4
//
//Output :    1   2   3   4
//            5   6   7   8
//            9   1   2   3
//            4   5   6   7
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Prints a number pattern based on row and column values
//  Input           : Number of rows and number of columns
//  Output          : Displays the corresponding number pattern
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0,j=0;
    int num=1;
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {
            printf("%d\t",num);
            num++;
            
            if(num >9)
            {
                num=1;
            }
        }
        printf("\n");
        
    }
}
int main()
{   int iRow=0,iCol=0;
    printf("Enter the Value of Rows:\n");
    scanf("%d",&iRow);

    printf("Enter the Value of Columns:\n");
    scanf("%d",&iCol);

    Pattern(iRow,iCol);
    return EXIT_SUCCESS;
}