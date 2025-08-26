//Write a C program that takes N numbers from the user and stores them in an array. The
//program should then calculate and display the sum of all array elements.
//? Challenge: Modify the program to also find the average of the numbers.

#include<stdio.h>
main()
{
	int n;
	float sum=0,avg;
	
	printf("enter the number");
	scanf("%d",&n);
	
	int a[n];
	
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		sum+=a[i];
	}
	
	avg=sum/n;
	
	printf("sum :%.2f",sum);
	printf("average :%.2f \n",avg);
}
