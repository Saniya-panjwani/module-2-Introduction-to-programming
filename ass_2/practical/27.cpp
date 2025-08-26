//Write a C program that takes a string from the user and counts the number of vowels and
//consonants in the string.
//? Challenge: Extend the program to also count digits and special characters.

#include<stdio.h>
#include<ctype.h>
int v(char c){
	c=tolower(c);
	return (c=='a'||c=='e' || c=='i' || c=='o' || c=='u');
	
}
main()
{
	char str[200];
	int vowels=0,consonants=0;
	printf("enter string");
	fgets(str,sizeof(str),stdin);
	
	for(int i=0;str[i]!='\0';i++){
		if(isalpha(str[i])){
			if(v(str[i]))
			vowels++;
		else
			consonants++;
		}
	}	
	printf("vowels %d\n",vowels);
	printf("cons %d\n",consonants);
}
