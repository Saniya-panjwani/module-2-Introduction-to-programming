//Write a C program to create a file, write a string into it, close the file, then open the file again to read and display its contents.

#include<stdio.h>
main()
{
	FILE *fp;
	char str[100];
	
	fp=fopen("student.txt","w");
	if(fp==NULL)
	{
		printf("error ");
		return 1;
	}
	
	printf("enter a string to write");
	gets(str);
	fprintf(fp,"%s",str);
	
	fclose(fp);
	
	fp=fopen("student.txt","r");
	if(fp==NULL)
	{
		printf("error");
		return 1;
	}
	
	printf("content of file");
	while(fgets(str,sizeof(str),fp)!=NULL)
	{
		printf("%s",str);
	}
	fclose(fp);
}
