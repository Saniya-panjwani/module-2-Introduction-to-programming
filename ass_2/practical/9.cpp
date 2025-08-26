//Write a C program to demonstrate pointer usage. Use a pointer to modify the
//value of a variable and print the result.
#include<stdio.h>
main()
{
	int num=10;
	int *ptr;
	
	ptr=&num;
	
	printf("num :%d \n",num);
	printf("add of num %p \n",ptr);
	
	*ptr=20;
	
	printf("num: %d\n", num);
    printf("Value in pointer: %d\n", *ptr);
    
}
