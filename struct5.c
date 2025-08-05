//6,In the bank there are n number of customers with attributes name, account_no, and balance; 
//WAP to find out the details of customer having highest and lowest balance
#include <stdio.h>

struct Customer {
    char name[50];
    int account_no;
    float balance;
};

int main() {
    int n, i, maxIndex = 0, minIndex = 0;

    printf("Enter number of customers: ");
    scanf("%d", &n);

    struct Customer c[n];

    for (i = 0; i < n; i++) {
        printf("\nCustomer %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", c[i].name);
        printf("Account Number: ");
        scanf("%d", &c[i].account_no);
        printf("Balance: ");
        scanf("%f", &c[i].balance);
    }

    for (i = 1; i < n; i++) {
        if (c[i].balance > c[maxIndex].balance)
            maxIndex = i;
        if (c[i].balance < c[minIndex].balance)
            minIndex = i;
    }

    printf("\nHighest Balance:\nName: %s\nAccount: %d\nBalance: %.2f\n", c[maxIndex].name, c[maxIndex].account_no, c[maxIndex].balance);
    printf("\nLowest Balance:\nName: %s\nAccount: %d\nBalance: %.2f\n", c[minIndex].name, c[minIndex].account_no, c[minIndex].balance);

    return 0;
}
