//2, WAP that shows how to use a structure in a program:
#include<stdio.h>
int main(){
//	Define a structure variable
		struct intro{
		char name[30];
		char address[20];
		int age;
	};
	struct intro i1;
	printf("Enter your name:\n");
	scanf("%s", i1.name);
	printf("Enter your address:\n");
	scanf("%s", i1.address);
	printf("Enter age:\n");
	scanf("%d",&i1.age);
	printf("Introduction....\n");
	
	printf("Name: %s\n", i1.name);
	printf("Address: %s\n", i1.address);
	printf("Age : %d\n", i1.age);
	return 0;
	}
