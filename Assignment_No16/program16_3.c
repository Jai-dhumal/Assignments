//////////////////////////////////////////////////////////////
//problem Statement:
//Write a program to display the following pattern
//Input iRow=3    iCol=5
//     A  A  A  A  A 
//     B  B  B  B  B
//     C  C  C  C  C 
//////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Prints the character pattern based on the given rows and columns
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
    char ch='A';
    for(i=1;i<=iRow;i++)
    {
        for(j=1;j<=iCol;j++)
        {
            printf("%c\t",ch);

        }
        printf("\n");
        ch++;
    }
    
}
int main()
{   
    int iRow=0,iCol=0;
    printf("Enter the number of Rows:\n");
    scanf("%d",&iRow);
    printf("Enter the number of Columns:\n");
    scanf("%d",&iCol);
    Pattern(iRow,iCol);
    return EXIT_SUCCESS;

}