//Write a C program that counts the number of words in a sentence entered by the user.
//? Challenge: Modify the program to find the longest word in the sentence.

#include<stdio.h>
#include<string.h>
#include<ctype.h>
main()
{
	char str[200];
	int count=0,length=0,maxlen=0,start=0,maxstart=0;
	
	printf("enter a sentence");
	fgets(str,sizeof(str),stdin);
	
	for(int i=0;i<=strlen(str);i++)
	{
		if(!isspace(str[i]) && str[i] !='\0')
		{
			if(length == 0) start =i;
			length++;
		}
		else
		{
			if(length>0)
			{
			count++;
			if(length>maxlen)
			{
				maxlen = length;
				maxstart = start;
			}
			length =0;
			}
		}
	}
	printf("num of words %d\n",count);
	
	for(int i=0;i<maxlen;i++)
	{
		printf("%c",str[maxstart+i]);
	}
	printf("longest =%d\n",maxlen);
}
