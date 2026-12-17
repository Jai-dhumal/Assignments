////////////////////////////////////////////////////////////////////////////
//Problem Statement:
//Accept Number of rows and Column from User And Display Below Patter
//    A     B      C      D
//    A     B      C      D
//    A     B      C      D
//    A     B      C      D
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
   int i=0;
   int j=0;
   for(i=1;i<=iRow;i++)
   { 
    char ch='A';
    for(j=1;j<=iCol;j++)
    {
        printf("%c\t",ch);
        
        ch++;
    }
    printf("\n");
   }
}
int main()
{   int iRow=0,iColumn=0;

    printf("Enter Number of Rows:\n");
    scanf("%d",&iRow);

    printf("Enter Number of Columns:\n");
    scanf("%d",&iColumn);
    
    Pattern(iRow,iColumn);
    
    return EXIT_SUCCESS;
}