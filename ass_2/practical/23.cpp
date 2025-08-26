//Write a C program that generates the Fibonacci sequence up to N terms using a recursive function.
//? Challenge: Modify the program to calculate the Nth Fibonacci number using both iterative
//and recursive methods. Compare their efficiency.

#include<stdio.h>
	int f(int n){
		if(n==0)return 0;
		if(n==1)return 1;
		return f(n-1)+f(n-2);
}
	int main(){
		int n;
		printf("enter number");
		scanf("%d",&n);
		
	printf("fibonacci seq");
	for(int i=0;i<n;i++)
	{
		printf("%d",f(i));
	}
	printf("\n");
	}

