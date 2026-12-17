///////////////////////////////////////////////////////////////////
//Problem Statement:
//Accept Number of Rows and column from the user and display 
//the following pattern
//   Input:iRow =4   iCol=4
//   Output:
//              *  *  *  *
//              *  *  *  #
//              *  *  #  #
//              *  #  #  #
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Prints a rectangular pattern of asterisks and hashes
//  Input           : Number of rows and number of columns
//  Output          : Displays the corresponding character pattern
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
            if(i+j<=iCol+1)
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
{   int iValue1=0,iValue2=0;

    printf("Enter the Number of  Row:\n");
    scanf("%d",&iValue1);

    printf("Enter the Number of  Columns:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;

}