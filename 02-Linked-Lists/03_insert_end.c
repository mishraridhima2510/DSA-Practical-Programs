#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
void display(struct Node *p){while(p){printf("%d -> ",p->data);p=p->next;}puts("NULL");}
int main(void){
 struct Node *head=NULL,*tail=NULL,*n; int count,x;
 printf("Enter number of existing nodes: ");scanf("%d",&count);
 for(int i=0;i<count;i++){scanf("%d",&x);n=malloc(sizeof(*n));if(!n)return 1;n->data=x;n->next=NULL;if(!head)head=n;else tail->next=n;tail=n;}
 printf("Enter value to insert at end: ");scanf("%d",&x);
 n=malloc(sizeof(*n));if(!n)return 1;n->data=x;n->next=NULL;if(!head)head=n;else tail->next=n;
 printf("Updated list: ");display(head);
 while(head){n=head;head=head->next;free(n);}return 0;
}
