#include <stdio.h>
#define MAX 32
 
int main() {
    int n, stack[MAX], top = -1, i;
 
    printf("Enter decimal number: ");
 
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Enter a non-negative integer\n");
        return 0;
    }
 
    if (n == 0) {
        printf("Binary number: 0\n");
        return 0;
    }
 
    while (n > 0) {
        stack[++top] = n % 2;
        n = n / 2;
    }
 
    printf("Binary number: ");
 
    for (i = top; i >= 0; i--)
        printf("%d", stack[i]);
 
    printf("\n");
    return 0;
}
