////////////////////////////////////////////////////////
// Problem Statement:
// Accept number of rows and number of columns from user
// and display a pattern with * in odd-numbered columns and # in
// even-numbered columns.
//
// Input: iRow = 4    iCol = 3
//
// Output:
//              *   #   *
//              *   #   *
//              *   #   *
//              *   #   *
////////////////////////////////////////////////////////

#include<stdlib.h>
#include<stdio.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : Number of rows and number of columns
//  Output          : Prints * in odd-numbered columns and # in even-numbered columns
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0, j=0;
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {   if(j % 2 != 0)
            {
                printf("*\t");

            }
            else
            {
                printf("#\t");
            }
            
        }
        printf("\n");
    }

    
}
int main()
{  
    int iValue1=0,iValue2=0;

    printf("Enter The Number of Rows:\n");
    scanf("%d",&iValue1);

    printf("Enter The Number of Column:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}