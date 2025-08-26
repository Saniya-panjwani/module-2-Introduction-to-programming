//Write a C program that takes a number as input and checks whether it is a palindrome using
//a function.
//? Challenge: Modify the program to check if a given string is a palindrome.

#include<stdio.h>
int pal(int n){
	int original = n,reversed=0,digit;
	
	while(n>0){
		digit=n%10;
		reversed=reversed*10+digit;
		n/=10;
	}
	return original == reversed;
}
main()
{
	int num;
	printf("enter a num");
	scanf("%d",&num);
	
	if(pal(num))
		printf("%d is palidrome",num);
	else
		printf("not a palidrome");
}
