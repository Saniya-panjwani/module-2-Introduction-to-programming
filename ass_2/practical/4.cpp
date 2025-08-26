//Write a C program to check if a number is even or odd using an if-else
//statement. Extend the program using a switch statement to display the month
//name based on the user’s input 

#include<stdio.h>
main()
{
	int a;
	printf("enter a num ");
	scanf("%d",&a);
	
	if(a%2==0)
	{
		printf("even num ");
	}
	else
	{
		printf("odd");
	}
	
	//switch
	int month;
	printf("enter a month number");
	scanf("%d",&month);
	switch(month)
	{
		case 1:
			printf("January");
			break;
		case 2:
			printf("Februray");
			break;
		case 3:
			printf("march");
			break;
		case 4:
			printf("april");
			break;
		case 5:
			printf("may");
			break;
		case 6:
			printf("June");
			break;
		case 7:
			printf("July");
			break;
		case 8:
			printf("August");
			break;
		case 9:
			printf("september");
			break;
		case 10:
			printf("october");
			break;
		case 11:
			printf("november");
			break;
		case 12:
			printf("december");
			break;
	}
}
