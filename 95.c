#include <stdio.h>

struct Employee {
    int empNo;
    char empName[100];
    float basicPay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->empNo);
        printf("Employee Name: ");
        scanf(" %[^\n]", (ptr + i)->empName);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basicPay);
    }

    printf("\n--- Employee List ---\n");
    printf("Emp No\t\tName\t\t\tBasic Pay\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t\t%-20s\t%.2f\n", (ptr + i)->empNo, (ptr + i)->empName, (ptr + i)->basicPay);
    }

    return 0;
}