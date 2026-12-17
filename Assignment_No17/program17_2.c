////////////////////////////////////////////////////////////////////////////
//1. Accept number of rows and number of columns from user and display
// below pattern.
//
//Input  :    iRow = 4        iCol = 5
//
//Output :    2   4   6   8   10
//            1   3   5   7    9
//            2   4   6   8   10
//            1   3   5   7    9
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : main
//  Description     : Entry point that accepts the row and column counts
//                    and invokes Pattern() to display the number pattern.
//  Input           : Number of rows and number of columns from the user
//  Output          : Calls Pattern() and returns EXIT_SUCCESS
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0,j=0;
   
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {
           if(i % 2 != 0)
           {
            printf("%d\t",j*2);
           }
           else
           {
            printf("%d\t", (j*2)-1);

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