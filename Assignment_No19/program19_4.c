////////////////////////////////////////////////////////
// Problem Statement:
// Accept number of rows and number of columns from user
// and display below pattern.
//
// Input: iRow = 6    iCol = 6
//
// Output:
//              *   *   *   *   *   *
//              *   *               *
//              *       *           *
//              *           *       *
//              *               *   *
//              *   *   *   *   *   *
////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : main
//  Description     : Entry point that accepts dimensions and invokes Pattern
//  Input           : Number of rows and number of columns entered by the user
//  Output          : Prints the corresponding character pattern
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
            if(( i == j))
            {
                printf("*\t");
            }

            else if((i == 1) || (i==iRow))
            {
                printf("*\t");

            }
            else if( (j==1) || (j == iCol))
            {
                printf("*\t");

            }
            else
            {
                printf(" \t");
            }

        }
        printf("\n");
    }
}
int main()
{   
    int iValue1=0,iValue2=0;

    printf("Enter the Number oF Rows:\n");
    scanf("%d",&iValue1);

    printf("Enter the Number oF Column:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);


    return EXIT_SUCCESS;
}