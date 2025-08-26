//Write a C program that takes two strings from the user and concatenates them
//using strcat(). Display the concatenated string and its length using
//strlen().

#include<stdio.h>
#include<string.h>

main()
{
	char str1[100],str2[100];
	
	printf("enter first string");
	gets(str1);
	
	printf("enter second string");
	gets(str2);
	
	strcat(str1 , str2);
	printf("concatenated string %s \n",str1);
	printf("length of conc string %lu \n",strlen(str1));
}
