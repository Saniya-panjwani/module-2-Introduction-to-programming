//Write a C program that stores 5 integers in a one-dimensional array and prints
//them. Extend this to handle a two-dimensional array (3x3 matrix) and
//calculate the sum of all elements

#include<stdio.h>
main()
{
	int arr[5];
	int i;
	
	printf("enter 5 int");
	for(i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
for(i=0;i<5;i++)
{
	printf("%d",arr[i]);
}
printf("\n \n");

int matrix[3][3];
int row,col,sum=0;

printf("enter 9 values");
for(row=0;row<3;row++)
{
	for(col=0;col<3;col++)
	{
		scanf("%d",&matrix[row][col]);
	}
}
printf("matrix is : \n");
for(row=0;row<3;row++)
{
	for(col=0;col<3;col++)
	{
		printf("%d",matrix[row][col]);
		sum+=matrix[row][col];
	}
printf("\n");
}
printf("\n sum of all is :%d \n",sum);
}
