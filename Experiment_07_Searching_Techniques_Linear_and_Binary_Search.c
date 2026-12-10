#include <stdio.h>
#include <string.h>
 
int main() {
    char name[50][50], key[50], temp[50];
    int n, i, j, found, low, high, mid;
 
    printf("Enter number of names (1-50): ");
    scanf("%d", &n);
 
    if (n < 1 || n > 50) {
        printf("Invalid number of names\n");
        return 0;
    }
 
    for (i = 0; i < n; i++) {
        printf("Enter name %d: ", i + 1);
        scanf(" %49[^\n]", name[i]);
    }
 
    printf("Enter name to search: ");
    scanf(" %49[^\n]", key);
 
    found = 0;
 
    for (i = 0; i < n; i++) {
        if (strcmp(name[i], key) == 0) {
            printf("Linear Search: Found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }
 
    if (!found)
        printf("Linear Search: Name not found\n");
 
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(name[j], name[j + 1]) > 0) {
                strcpy(temp, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], temp);
            }
        }
    }
 
    low = 0;
    high = n - 1;
    found = 0;
 
    while (low <= high) {
        mid = low + (high - low) / 2;
 
        if (strcmp(name[mid], key) == 0) {
            printf("Binary Search: Found at sorted position %d\n",
                   mid + 1);
            found = 1;
            break;
        } else if (strcmp(key, name[mid]) < 0) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
 
    if (!found)
        printf("Binary Search: Name not found\n");
 
    return 0;
}
