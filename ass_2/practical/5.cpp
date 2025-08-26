/*Write a C program to print numbers from 1 to 10 using all three types of loops
(while, for, do-while)*/
#include<stdio.h>
main()
{
	for(int i=0;i<=10;i++)
	{
		printf("%d\n",i);
	}	
	
	//do while

int i=1;
 do {
	printf("%d",i);
	i++;
 } while(i<=10);
 printf("\n");
 
 //while
 
 i=1;
 while(i<=10)
 {
 	printf("%d",i);
 	i++;
 }
 printf("\n");
}



