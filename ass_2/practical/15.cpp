//Write a C program that takes the marks of a student as input and displays the corresponding grade based on the following conditions:
//o Marks > 90: Grade A o Marks > 75 and <= 90: Grade B o Marks > 50 and <= 75: Grade C
//o Marks <= 50: Grade D ? Use if-else orswitch statements for the decision-making process.

#include<stdio.h>
main()
{
	int m1,m2,m3,m4,m5,total;
	float per;
	char grade;
	
	printf("enter 5 marks");
	scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
	
	total=m1+m2+m3+m4+m5;
	printf("total marks: %d\n",total);
	
	per=total/5.0;
	printf("per is %f\n",per);
	if(per>90)
	{
		grade='a';
	}
	else if(per>75 && per<=90)
	{
		grade='b';
	}
	else if(per>50 && per<=75)
	{
		grade='c';
	}
	else if(per<=50)
	{
		grade='d';
	}
	printf("grade is %c \n",grade);
}	

