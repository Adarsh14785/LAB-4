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

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter number of students to append: ");
    scanf("%d", &n);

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
    printf("\nRecords appended to SVNITSTUDENT.DAT successfully.\n");

    return 0;
}