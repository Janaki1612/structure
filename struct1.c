//1, WAP that demonstrate initializing structure variable

#include<stdio.h>
int main(){
	struct student{
		char name[20];
		int roll_no;
		char gender;
	};
	struct student st1 = {"Janaki Gharti",16,'F'};
	printf("Name: %s\n", st1.name);
	printf("Roll_no: %d\n", st1.roll_no);
   printf("Gender: %c\n", st1.gender);
   return 0;

}


	




