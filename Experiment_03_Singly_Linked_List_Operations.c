#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
struct Node {
    char line[100];
    struct Node *next;
};
 
struct Node *head = NULL;
 
void insert(int pos, char text[]) {
    struct Node *p, *newnode;
    int i;
 
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
 
    newnode = malloc(sizeof(struct Node));
 
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
 
    strcpy(newnode->line, text);
    newnode->next = NULL;
 
    if (pos == 1) {
        newnode->next = head;
        head = newnode;
        return;
    }
 
    p = head;
 
    for (i = 1; p != NULL && i < pos - 1; i++)
        p = p->next;
 
    if (p == NULL) {
        printf("Invalid position\n");
        free(newnode);
        return;
    }
 
    newnode->next = p->next;
    p->next = newnode;
}
 
void deleteLine(int pos) {
    struct Node *p = head, *temp;
    int i;
 
    if (pos < 1 || head == NULL) {
        printf("Invalid position or empty list\n");
        return;
    }
 
    if (pos == 1) {
        head = head->next;
        free(p);
        printf("Line deleted\n");
        return;
    }
 
    for (i = 1; p != NULL && i < pos - 1; i++)
        p = p->next;
 
    if (p == NULL || p->next == NULL) {
        printf("Invalid position\n");
        return;
    }
 
    temp = p->next;
    p->next = temp->next;
    free(temp);
    printf("Line deleted\n");
}
 
void display() {
    struct Node *p = head;
 
    if (p == NULL) {
        printf("List is empty\n");
        return;
    }
 
    while (p != NULL) {
        printf("%s\n", p->line);
        p = p->next;
    }
}
 
void reverseDisplay(struct Node *p) {
    if (p == NULL)
        return;
 
    reverseDisplay(p->next);
    printf("%s\n", p->line);
}
 
int main() {
    int ch, pos;
    char text[100];
 
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Reverse 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
 
        switch (ch) {
            case 1:
                printf("Enter position: ");
                scanf("%d", &pos);
                printf("Enter text line: ");
                scanf(" %99[^\n]", text);
                insert(pos, text);
                break;
            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteLine(pos);
                break;
            case 3:
                display();
                break;
            case 4:
                if (head == NULL)
                    printf("List is empty\n");
                else
                    reverseDisplay(head);
                break;
            case 5:
                while (head != NULL) {
                    struct Node *temp = head;
                    head = head->next;
                    free(temp);
                }
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
