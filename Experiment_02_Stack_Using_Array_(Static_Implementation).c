#include <stdio.h>
#define MAX 5
 
int stack[MAX], top = -1;
 
void push(int x) {
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else {
        stack[++top] = x;
        printf("Parcel added\n");
    }
}
 
void pop() {
    if (top == -1)
        printf("Stack Underflow\n");
    else
        printf("Removed parcel: %d\n", stack[top--]);
}
 
void display() {
    int i;
 
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
 
    printf("Parcels from top to bottom:\n");
    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
 
    printf("\n");
}
 
int main() {
    int ch, x;
 
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
 
        switch (ch) {
            case 1:
                printf("Enter parcel ID: ");
                scanf("%d", &x);
                push(x);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
