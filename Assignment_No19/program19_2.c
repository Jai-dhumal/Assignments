////////////////////////////////////////////////////////
// Problem Statement:
//  Accept Number of rows and column from user and display
//  Below Pattern
//  Input: iRow=4 iCol=4
//  Output: 
//              *
//              *   *
//              *   *   *
//              *   *   *   *
//////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints a
//                    left-aligned triangular pattern
//  Input           : Number of rows and number of columns
//  Output          : Prints the corresponding character pattern
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0;
    int j=0;
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {
            if(i>=j)
            {
                printf("*\t");
            }
        }
        printf("\n");
    }
    
}
int main()
{   int iRow=0,iCol=0;
    printf("Enter the Number of rows:\n");
    scanf("%d",&iRow);

    printf("Enter the Number of Columns:\n");
    scanf("%d",&iCol);

    Pattern(iRow,iCol);
    return EXIT_SUCCESS;
}