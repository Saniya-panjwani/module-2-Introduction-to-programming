//? Write a C program that takes an integer from the user and calculates the sum of its digits
//using a while loop.
//? Challenge: Extend the program to reverse the digits of the number.

#include<stdio.h>
main()
{
	int a,digit,sum;
	int reverse;
	printf("enter a num:");
	scanf("%d",&a);
	sum =0;
	
	while(a>0){
		digit = a%10;
		sum = sum +digit;
		reverse = reverse*10+a;
		a=a/10;
	}
	printf("sum of digit =%d",sum);
	printf("reverse: %d",reverse);
}
