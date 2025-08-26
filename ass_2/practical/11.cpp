//Write a C program that defines a structure to store a student's details (name,
//roll number, and marks). Use an array of structures to store details of 3
//students and print them

#include<stdio.h>
struct Student{
	char name[50];
	int roll;
	float marks;
};
main()
{
	struct Student s[3];
	int i;
	
	for(i=0;i<3;i++)
	{
		printf("enter details %d \n",i+1);
		
		printf("enter name");
		scanf("%s",s[i].name);
		
		printf("enter roll no");
		scanf("%d",&s[i].roll);
		
		printf("enter marks");
		scanf("%f",&s[i].marks);
		
		for(i=0;i<3;i++)
		{
			printf("student %d \n",i+1);
			printf("name %s \n",s[i].name);
			printf("roll no %d \n",s[i].roll);
			printf("marks %.2f \n",s[i].marks);
		}
	}
}
