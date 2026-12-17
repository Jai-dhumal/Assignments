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
//  Description     : Displays * in odd-numbered columns and # in
//                    even-numbered columns
//  Input           : iRow - Number of rows
//                    iCol - Number of columns
//  Output          : Character pattern according to the column position
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 25/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0, j=0;
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {   
            printf("%d\t",i);
            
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