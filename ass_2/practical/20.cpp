//Write a C program that accepts 10 integers from the user and stores them in an array. The
//program should then find and print the maximum and minimum values in the array.
//? Challenge: Extend the program to sort the array in ascending order.

#include<stdio.h>
main()
{
	int a[10];
	int max,min;
	for(int i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	min=a[0];
	for (int i = 1; i < 10; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    printf("\nMaximum value: %d\n", max);
    printf("Minimum value: %d\n", min);

	
}
