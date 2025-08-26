//Write a C program that acts as a simple calculator. The program should take two numbers and an operator as input from the user and perform the respective operation (addition,
//subtraction, multiplication, division, or modulus) using operators.? Challenge: Extend the program to handle invalid operator inputs

#include<stdio.h>
main()
{
	int num1 , num2;
	char op;
	
	printf("enter one nums");
	scanf("%d",&num1);
	printf("enter second num");
	scanf("%d",&num2);
	
	printf("enter a operator");
	scanf(" %c",&op);
	
	switch(op){
		case '+':
			printf("ans :%d+%d = %d\n",num1,num2,num1+num2);
			break;
		case '-':
			printf("ans :%d-%d = %d\n",num1,num2,num1-num2);
			break;
		case '*':
			printf("ans :%d*%d = %d\n",num1,num2,num1*num2);
			break;
		case '/':
			if (num2 != 0)
			printf("ans :%d/%d = %d\n",num1,num2,num1/num2);
			else
                printf("Error: Division by zero is not allowed.\n");
			break;
		case '%':
			if (num2 != 0)
			printf("ans :%d%%d = %d\n",num1,num2,num1%num2);
			else
                printf("Error\n");
			break;
		default:
			printf("error",op);
		
	}
}

