#include<stdio.h>
#define n 3
struct employee{
	char name[20];
	char address[50];
	float salary;
};
int main(){
	struct employee e[n];
	struct employee temp;
	int i,j;
	for(i=0;i<n;i++)
	{
		printf("\nenter information of employee %d\n",i+1);
		printf("enter name: ");
		scanf("%s",e[i].name);
		printf("enter address: ");
		scanf("%s",e[i].address);
		printf("enter salary: ");
		scanf("%f",&e[i].salary);
	}
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(strcmp(e[i].name, e[j].name)>0)
			{
				temp=e[i];
				e[i]=e[j];
				e[j]=temp;
			}
		}
	}
	printf("\nemployee list in ascending order of name\n");
	printf("\nname\t\taddress\t\tsalary");
	for(i=0;i<n;i++)
	printf("\n%s\t\t%s\t%.2f",e[i].name,e[i].address,e[i].salary);
	return 0;
}
