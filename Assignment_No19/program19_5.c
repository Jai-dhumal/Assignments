////////////////////////////////////////////////////////
// Problem Statement:
// Accept number of rows and number of columns from user
// and display below pattern.
//
// Input: iRow = 4    iCol = 4
//
// Output:
//              1   2   3   4
//                  2   3   4
//                      3   4
//                          4
////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : main
//  Description     : Accepts the number of rows and columns and displays the pattern
//  Input           : Number of rows and number of columns entered by the user
//  Output          : Prints the corresponding numeric pattern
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
           if(j>=i)
           {
            printf("%d\t",j);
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