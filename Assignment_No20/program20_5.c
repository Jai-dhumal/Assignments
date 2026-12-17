
////////////////////////////////////////////////////////
// Problem Statement:
// Accept number of rows and number of columns from user
// and display below pattern.
//
// Input: iRow = 4    iCol = 4
//
// Output:
//              1   2   3   4   5
//              1   2           5
//              1       3       5
//              1           4   5
//              1   2   3   4   5
////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : Number of rows and number of columns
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
                printf("%d\t",j);
            }

            else if((i==1) || (i==iRow))
            {
                printf("%d\t",j);
            }

            else if((j == 1) || (j == iCol))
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

    printf("Enter The Number of Rows:\n");
    scanf("%d",&iValue1);

    printf("Enter The Number of Columns:\n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);




    return EXIT_SUCCESS;
}