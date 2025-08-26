//Write a C program that takes an integer input from the user and prints its multiplication
//table using a for loop.
//? Challenge: Allow the user to input the range of the multiplication table (e.g., from 1 to N).

#include<stdio.h>
main()
{
	int a,range;
	printf("enter a num :");
	scanf("%d",&a);
	
	printf("enter the range");
	scanf("%d",&range);
	
	//for(int i=1;i<=10;i++)
	for(int i=1;i<=range;i++)
	{
		printf("%d * %d = %d \n",a,i,a*i);
	}
}
