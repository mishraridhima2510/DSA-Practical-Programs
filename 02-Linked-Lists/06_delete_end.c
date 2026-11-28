#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
void show(struct Node*p){while(p){printf("%d -> ",p->data);p=p->next;}puts("NULL");}
int main(void){struct Node*h=NULL,*t=NULL,*n,*p;int m,x;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
if(!h)puts("List is empty");else if(!h->next){free(h);h=NULL;}else{p=h;while(p->next->next)p=p->next;free(p->next);p->next=NULL;}
printf("After deletion: ");show(h);while(h){n=h;h=h->next;free(n);}return 0;}
