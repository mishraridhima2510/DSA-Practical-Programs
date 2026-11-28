#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
void show(struct Node*p){while(p){printf("%d -> ",p->data);p=p->next;}puts("NULL");}
int main(void){struct Node*h=NULL,*t=NULL,*n,*p;int m,x,pos;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
printf("Enter position to delete (1-based): ");scanf("%d",&pos);
if(pos<1||pos>m)puts("Invalid position");else{if(pos==1){n=h;h=h->next;free(n);}else{p=h;for(int i=1;i<pos-1;i++)p=p->next;n=p->next;p->next=n->next;free(n);}printf("After deletion: ");show(h);}
while(h){n=h;h=h->next;free(n);}return 0;}
