#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5

struct Student {
    int roll;
    char name[50];
    int marks[SUBJECTS];
    int total;
    float avg;
};

int main() {
    struct Student s[STUDENTS];
    int i, j;

    for (i = 0; i < STUDENTS; i++) {
        printf("\nEnter details of Student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        s[i].total = 0;
        for (j = 0; j < SUBJECTS; j++) {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].avg = s[i].total / (float)SUBJECTS;
    }

    printf("\n---------------- RESULT SYSTEM ----------------\n");
    printf("Roll\tName\t\tTotal\tAverage\n");
    printf("-----------------------------------------------\n");

    for (i = 0; i < STUDENTS; i++) {
        printf("%d\t%-10s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    struct Student temp;
    for (i = 0; i < STUDENTS - 1; i++) {
        for (j = i + 1; j < STUDENTS; j++) {
            if (s[i].avg < s[j].avg) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\n------ TOP 3 RANK STUDENTS ------\n");
    for (i = 0; i < 3; i++) {
        printf("Rank %d: %s (Average: %.2f)\n",
               i + 1, s[i].name, s[i].avg);
    }

    printf("\n------ HIGHEST MARKS IN EACH SUBJECT ------\n");
    for (j = 0; j < SUBJECTS; j++) {
        int max = s[0].marks[j];
        int index = 0;

        for (i = 1; i < STUDENTS; i++) {
            if (s[i].marks[j] > max) {
                max = s[i].marks[j];
                index = i;
            }
        }
        printf("Subject %d: %s (%d marks)\n",
               j + 1, s[index].name, max);
         return 0;
    }
}