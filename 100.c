#include <stdio.h>

struct Student {
    int rollNo;
    char name[100];
    float totalMarks;
};

int main() {
    FILE *fp;
    struct Student s;
    int n;

    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    fprintf(fp, "RollNo\tName\t\tTotalMarks\n");
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.rollNo);
        printf("Name: ");
        scanf(" %[^\n]", s.name);
        printf("Total Marks: ");
        scanf("%f", &s.totalMarks);

        fprintf(fp, "%d\t%-15s\t%.2f\n", s.rollNo, s.name, s.totalMarks);
    }

    fclose(fp);
    printf("\nStudent details saved to SVNITSTUDENT.JAVA successfully.\n");

    return 0;
}