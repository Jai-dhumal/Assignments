//////////////////////////////////////////////////////////////
//problem Statement:
//Write a program to display the following pattern
//Input iRow=3   iCol=4
//     1  2  3  4 
//     5  6  7  8
//     9  10 11 12 1 
//////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : main
//  Description     : Accepts the number of rows and columns and prints a number pattern
//  Input           : Number of rows and number of columns entered by the user
//  Output          : Prints consecutive integers arranged in row and column format
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0,j=0,iNum=1;
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {
            printf("%d\t",iNum);
            iNum++;
        }
        
        printf("\n");
    }
}
int main()
{
    int iRow,iCol=0;
    printf("Enter the Value of Row:\n");
    scanf("%d",&iRow);

    printf("Enter the Value of Column:\n");
    scanf("%d",&iCol);

    Pattern(iRow,iCol);
}
