// Online C compiler to run C program online
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char dept[50];
    float score;
};

char getRating(float score) {
    if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 60) return 'D';
    else return 'E';
}

int main() {
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    for (i = 0; i < n; i++) {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Name: ");
        scanf("%s", emp[i].name);

        printf("Department: ");
        scanf("%s", emp[i].dept);

        printf("Monthly Performance Score (0–100): ");
        scanf("%f", &emp[i].score);
    }

    printf("\n\n===== Employee Performance Report =====\n\n");

    for (i = 0; i < n; i++) {
        char rating = getRating(emp[i].score);
        int eligible = (rating == 'A' || rating == 'B');

        printf("ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Department: %s\n", emp[i].dept);
        printf("Score: %.2f\n", emp[i].score);
        printf("Rating: %c\n", rating);

        if (eligible)
            printf("Promotion: Eligible\n");
        else
            printf("Promotion: Not Eligible\n");

        printf("-----------------------------------\n\n");
    }

    return 0;
}
