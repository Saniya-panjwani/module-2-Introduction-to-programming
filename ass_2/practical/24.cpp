//Write a C program that calculates the factorial of a given number using a function.
//? Challenge: Implement both an iterative and a recursive version of the factorial function and
//compare their performance for large number

#include<stdio.h>
int f_rec(int n){
	if(n==0||n==1)
	return 1;
	return n*f_rec(n-1);
}

int f_iter(int n){
	int fact=1;
	for(int i=2;i<=n;i++){
		fact *=1;
	}
	return fact;
}
main()
{
	int n;
	
	printf("enter a num");
	scanf("%d",&n);
	printf("factorial using rec %d\n",f_rec(n));	
	printf("factorial using iter %d\n",f_iter(n));
}
