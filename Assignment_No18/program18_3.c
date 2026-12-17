///////////////////////////////////////////////////////////////////
//Problem Statement:
//Accept Number of Rows and column from the user and display 
//the following pattern
//   Input:iRow =5   iCol=5
//   Output:
//              $  *  *  *
//              *  $  *  *
//              *  *  $  *
//              *  *  *  $
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : iRow - Number of rows, iCol - Number of columns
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
            if(i == j)
            {
                printf("$\t");
            }
            else 
            {
                printf("*\t");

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