#include <stdio.h>
 
int main() {
    int ch, n, i, j;
 
    printf("1. Number Triangle\n");
    printf("2. Number Diamond\n");
    printf("3. Star Pyramid\n");
    printf("4. Alphabet Pyramid\n");
    printf("Enter choice: ");
    scanf("%d", &ch);
 
    printf("Enter number of rows (1-26): ");
    scanf("%d", &n);
 
    if (n < 1 || n > 26) {
        printf("Invalid number of rows\n");
        return 0;
    }
 
    switch (ch) {
        case 1:
            for (i = 1; i <= n; i++) {
                for (j = 1; j <= i; j++)
                    printf("%d ", j);
                printf("\n");
            }
            break;
 
        case 2:
            for (i = 1; i <= n; i++) {
                for (j = i; j < n; j++)
                    printf(" ");
 
                for (j = 1; j <= i; j++)
                    printf("%d", j);
 
                for (j = i - 1; j >= 1; j--)
                    printf("%d", j);
 
                printf("\n");
            }
 
            for (i = n - 1; i >= 1; i--) {
                for (j = i; j < n; j++)
                    printf(" ");
 
                for (j = 1; j <= i; j++)
                    printf("%d", j);
 
                for (j = i - 1; j >= 1; j--)
                    printf("%d", j);
 
                printf("\n");
            }
            break;
 
        case 3:
            for (i = 1; i <= n; i++) {
                for (j = i; j < n; j++)
                    printf(" ");
 
                for (j = 1; j <= 2 * i - 1; j++)
                    printf("*");
 
                printf("\n");
            }
            break;
 
        case 4:
            for (i = 1; i <= n; i++) {
                for (j = i; j < n; j++)
                    printf(" ");
 
                for (j = 1; j <= i; j++)
                    printf("%c", 'A' + j - 1);
 
                for (j = i - 1; j >= 1; j--)
                    printf("%c", 'A' + j - 1);
 
                printf("\n");
            }
            break;
 
        default:
            printf("Invalid choice\n");
    }
 
    return 0;
}
