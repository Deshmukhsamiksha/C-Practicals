#include <stdio.h>
 
struct Student {
    int roll;
    char name[50];
    float marks;
};
 
int main() {
    struct Student s[100], temp;
    int n = 0, ch, i, j, roll, found;
 
    while (1) {
        printf("\n1.Add 2.Display 3.Search 4.Update 5.Sort 6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
 
        if (ch == 1) {
            if (n == 100) {
                printf("Database full\n");
                continue;
            }
 
            printf("Enter roll number: ");
            scanf("%d", &roll);
            found = 0;
 
            for (i = 0; i < n; i++)
                if (s[i].roll == roll)
                    found = 1;
 
            if (found) {
                printf("Roll number already exists\n");
                continue;
            }
 
            s[n].roll = roll;
            printf("Enter name: ");
            scanf(" %49[^\n]", s[n].name);
            printf("Enter marks: ");
            scanf("%f", &s[n].marks);
            n++;
        } else if (ch == 2) {
            if (n == 0)
                printf("No records available\n");
 
            for (i = 0; i < n; i++)
                printf("%d %s %.2f\n",
                       s[i].roll, s[i].name, s[i].marks);
        } else if (ch == 3 || ch == 4) {
            printf("Enter roll number: ");
            scanf("%d", &roll);
            found = 0;
 
            for (i = 0; i < n; i++) {
                if (s[i].roll == roll) {
                    found = 1;
 
                    if (ch == 3)
                        printf("%d %s %.2f\n",
                               s[i].roll, s[i].name, s[i].marks);
                    else {
                        printf("Enter new name: ");
                        scanf(" %49[^\n]", s[i].name);
                        printf("Enter new marks: ");
                        scanf("%f", &s[i].marks);
                        printf("Record updated\n");
                    }
                    break;
                }
            }
 
            if (!found)
                printf("Student not found\n");
        } else if (ch == 5) {
            for (i = 0; i < n - 1; i++)
                for (j = 0; j < n - i - 1; j++)
                    if (s[j].marks < s[j + 1].marks) {
                        temp = s[j];
                        s[j] = s[j + 1];
                        s[j + 1] = temp;
                    }
 
            printf("Records sorted by marks\n");
        } else if (ch == 6) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }
 
    return 0;
}