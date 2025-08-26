//Write a C program that takes a string as input and reverses it using a function.
//? Challenge: Write the program without using built-in string handling functions

#include<stdio.h>
#include<string.h>
void re_str(char str[]){
	int n=strlen(str);
	for(int i=0;i<n/2;i++)
	{
		char temp =str[i];
		str[i]=str[n-i-1];
		str[n-i-1]=temp;
	}
}
main()
{
	char str[100];
	
	printf("enter a string");
	scanf("%s",str);
	
	re_str(str);
	printf("reversed str =%s\n",str);
	
}
