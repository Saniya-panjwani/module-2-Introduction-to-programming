//Write a C program that checks whether a given number is a prime number or not using a for
//loop.
#include<stdio.h>
main()
{
	int n,i,flag=0;
	printf("enter a num");
	scanf("%d",&n);
	if(n<=1)
	{
		printf("not prime");
	}
	else 
	{
	for(int i=2;i<n;i++)
	{
		if(n%i==0)
		{
			flag=1;
			break;
		}
	}
	}
	if(flag==0)
	{
		printf("prime num");
	}
	else
	{
		printf("not prime");
	}
	
for(int i=0;i<n;i++)
{
	
}
}

