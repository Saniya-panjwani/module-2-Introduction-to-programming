//Write a C program that takes an integer from the user and checks the following using different operators:
//o Whether the number is even or odd.o Whether the number is positive, negative, orzero.o Whether the number is a multiple of both 3 and 5.

#include<stdio.h>
main()
{
	int a;
	printf("enter a num :");
	scanf("%d",&a);
	if(a%2==0)
	{
		printf("%d is a even num\n",a);
		
	}
	else
	{
		printf("it is odd num\n");
	}
	if(a>0)
	{
		printf("positive number\n");
	}
	else if(a<0)
	{
		printf("negative num\n");
	}
	else
	{
		printf("zero\n");
	}
	if(a%3==0&&a%5==0)
	{
		printf("multiple of both\n");
	}
	else
	{
		printf("not multiple\n");
	}
}
