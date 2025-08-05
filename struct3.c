//3, . WAP to Create a structure name  student that has name, roll , marks and remarks as the 
//member. Assume appropriate type and size of member. Use this structure to read and display 
//records of 5 students.
#include <stdio.h>

int main() {
	int i;
	struct student {
    char name[50];
    int roll;
    float marks;
    char remarks;
};
    struct student s[5];  // Array of 5 student structures


    // Reading records of 5 students
    for (i = 0; i < 5; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %s", s[i].name);  // Read full name with spaces

        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

    	printf("Remarks (One character): ");
		scanf(" %c", &s[i].remarks);

    }

    // Displaying records of 5 students
    printf("\n--- Student Records ---\n");
    for ( i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll Number: %d\n", s[i].roll);
        printf("Marks: %.2f\n", s[i].marks);
       printf("Remarks: %c\n", s[i].remarks);

    }
	    
    return 0;
}
