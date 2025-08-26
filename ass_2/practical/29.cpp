//Write a C program that checks whether a given number is an Armstrong number or not (e.g.,
//153 = 1^3 + 5^3 + 3^3).
//? Challenge: Write a program to find all Armstrong numbers between 1 and 1000.

#include<stdio.h>
#include<math.h>

int a_strong(int num){
	int sum =0,temp,digit,n=0;
	
	temp=num;
	while(temp>0)
	{
		temp/=10;
		n++;
	}
	
	temp = num;
	while(temp>0)
	{
		digit = temp%10;
		sum+=pow(digit,n);
		temp/=10;
	}
	return(sum == num);
}
main()
{
	int num;
	printf("enter a num");
	scanf("%d",&num);
	
	if(a_strong(num))
		printf("%d armstrong number",num);
	else
		printf("not armstrong");
		
	printf("\nArmstrong numbers between 1 and 1000 are:\n");
    for (int i = 1; i <= 1000; i++) {
        if (a_strong(i))
            printf("%d ", i);
    }
    printf("\n");
}
