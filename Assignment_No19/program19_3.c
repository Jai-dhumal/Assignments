////////////////////////////////////////////////////////
// Problem Statement:
// Accept number of rows and number of columns from user
// and display below pattern.
//
// Input: iRow = 5    iCol = 5
//
// Output:
//              $   *   *   *   *
//              #   $   *   *   *
//              #   #   $   *   *
//              #   #   #   $   *
//              #   #   #   #   $
////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : main
//  Description     : Reads the number of rows and columns and calls Pattern
//  Input           : Number of rows and number of columns from standard input
//  Output          : Displays the character pattern on standard output
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0,j=0;
    for(int i=0;i<iRow;i++)
    {
        for(j=0;j<iCol;j++)
        {
           if(i == j)
           {
            printf("$\t");
           }

           else if(i<j)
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

    printf("Enter the Number of Rows:\n");
    scanf("%d",&iValue1);

    printf("Enter the Number of Column:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);


    return EXIT_SUCCESS;
}