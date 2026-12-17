//////////////////////////////////////////////////////////////
//problem Statement:
//Write a program to display the following pattern
//Input iRow=4    iCol=5
//     4  4  4  4  4
//     3  3  3  3  3
//     2  2  2  2  2
//     1  1  1  1  1 
//////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts the number of rows and columns and prints the pattern
//  Input           : Number of rows and number of columns
//  Output          : Prints the corresponding number pattern
//  Author          : Dhumal Jaydeep Machhindra
//  Date            : 18/11/2026
//
/////////////////////////////////////////////////////////////////////////////
*/

void Pattern(int iRow,int iCol)
{
    int i=0,j=0;
    for(i=iRow;i>=1;i--)
    {
        for(j=1;j<=iCol;j++)
        {
            printf("%d\t",iRow);
        }
        iRow--;
        printf("\n");
    }
}
int main()
{   int iRow=0,iCol=0;

    printf("Enter The Number of Row:\n");
    scanf("%d",&iRow);

    printf("Enter The Number of Col:\n");
    scanf("%d",&iCol);
    
    Pattern(iRow,iCol);

    return EXIT_SUCCESS;
}