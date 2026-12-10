#include <stdio.h>
 
int main() {
    int a[50], b[50], c[50], d[50];
    int n, i, j, temp, min, key;
 
    printf("Enter number of products (1-50): ");
    scanf("%d", &n);
 
    if (n < 1 || n > 50) {
        printf("Invalid number of products\n");
        return 0;
    }
 
    printf("Enter product IDs:\n");
 
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = c[i] = d[i] = a[i];
    }
 
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (b[j] > b[j + 1]) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }
 
    printf("Bubble Sort: ");
    for (i = 0; i < n; i++)
        printf("%d ", b[i]);
 
    for (i = 0; i < n - 1; i++) {
        min = i;
 
        for (j = i + 1; j < n; j++)
            if (c[j] < c[min])
                min = j;
 
        temp = c[i];
        c[i] = c[min];
        c[min] = temp;
    }
 
    printf("\nSelection Sort: ");
    for (i = 0; i < n; i++)
        printf("%d ", c[i]);
 
    for (i = 1; i < n; i++) {
        key = d[i];
        j = i - 1;
 
        while (j >= 0 && d[j] > key) {
            d[j + 1] = d[j];
            j--;
        }
 
        d[j + 1] = key;
    }
 
    printf("\nInsertion Sort: ");
    for (i = 0; i < n; i++)
        printf("%d ", d[i]);
 
    printf("\n");
    return 0;
}
