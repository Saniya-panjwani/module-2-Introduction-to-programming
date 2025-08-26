//Write a C program that accepts two integers from the user and performs
//arithmetic, relational, and logical operations on them. Display the results.

#include<stdio.h>
main()
{
	int a,b;
	
	printf("enter num 1 : ");
	scanf("%d",&a);
	printf("enter num 2 : ");
	scanf("%d",&b);
	
	//arithmetic
	printf("ADDITION IS  = %d\n", a+b);
    printf("SUB IS = %d\n", a-b);
    printf("MULTI IS = %d\n", a*b);
    printf("DIVISION IS = %d\n",a/b);
    
    //relational
    
    if(a>b)
    {
    	printf("a is greater \n");
	}
	if(a<b)
	{
		printf("b is greater \n");
	}
	if (a==b)
	{
		printf("both are equal %d \n");
	}
	if(a!=b)
	{
		printf("a and b are not equal %d \n");
	}
	if(a>=b)
	{
		printf(" a is greater or equal to b %d \n");
	}
	else
	{
		printf("b is greater or equal to a %d \n");
	}
}
