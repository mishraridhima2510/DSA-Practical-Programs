#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
int main(void) {
    struct Node *head = NULL, *tail = NULL, *newNode;
    int n, i, value;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        newNode = (struct Node *)malloc(sizeof(struct Node));
        if (newNode == NULL) return 1;
        printf("Enter value: ");
        scanf("%d", &value);
        newNode->data = value; newNode->next = NULL;
        if (head == NULL) head = newNode;
        else tail->next = newNode;
        tail = newNode;
    }
    printf("Linked list: ");
    for (struct Node *p = head; p != NULL; p = p->next) printf("%d -> ", p->data);
    printf("NULL\n");
    while (head != NULL) { struct Node *t = head; head = head->next; free(t); }
    return 0;
}
