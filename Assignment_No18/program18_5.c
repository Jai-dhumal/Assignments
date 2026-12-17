///////////////////////////////////////////////////////////////////
//Problem Statement:
//Accept Number of Rows and column from the user and display 
//the following pattern
//   Input:iRow =4   iCol=4
//   Output:
//              1  2  3   4
//              1  @  @   4  
//              1  @  @   4    
//              1  2  3   4    
//////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
/*
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Displays a border pattern with numbers and '@' characters
//  Input           : Number of rows and number of columns
//  Output          : Prints the border pattern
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
        for(j=1;j<=iCol;j++)
        {
            if(i== 1 || i ==  iRow)
            {
                printf("%d\t",j);
            }
            else if(j==1 || j==iCol)
            {
                printf("%d\t",j);
            }
            else
            {
                printf("@\t");
            }
        }
        printf("\n");
    }
}
int main()
{
    int iRow=0,iCol=0;
    printf("Enter the Nmber of Rows:\n");
    scanf("%d",&iRow);

   
    printf("Enter the Nmber of Rows:\n");
    scanf("%d",&iCol);

    Pattern(iRow,iCol);
    return EXIT_SUCCESS;

}