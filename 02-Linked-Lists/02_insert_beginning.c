#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
void display(struct Node *p) { while (p) { printf("%d -> ",p->data); p=p->next; } puts("NULL"); }
int main(void) {
    struct Node *head=NULL,*n; int count,x;
    printf("Enter number of existing nodes: "); scanf("%d",&count);
    for(int i=0;i<count;i++){ n=malloc(sizeof(*n)); scanf("%d",&x); n->data=x; n->next=head; head=n; }
    printf("Enter value to insert at beginning: "); scanf("%d",&x);
    n=malloc(sizeof(*n)); if(!n)return 1; n->data=x; n->next=head; head=n;
    printf("Updated list: "); display(head);
    while(head){n=head;head=head->next;free(n);} return 0;
}
