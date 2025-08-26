//Write a C program that calculates the factorial of a number using a function.
//Include function declaration, definition, and call.


#include<stdio.h>
int fac(int n);
main()
{
	int num,result;	
	printf("enter a number");
	scanf("%d",&num);
	
	result=fac(num);
	
	printf("factorial of %d is %d \n",num,result);
	
	
}

int fac(int n)
{
	int fact=1;
	for(int i=1;i<=n;i++)
	{
		fact =fact*i;
	}
	return fact;
}
