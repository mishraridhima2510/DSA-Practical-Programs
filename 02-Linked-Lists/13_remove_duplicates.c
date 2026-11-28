#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*p,*q,*prev;int m,x;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
for(p=h;p;p=p->next){prev=p;q=p->next;while(q){if(q->data==p->data){prev->next=q->next;free(q);q=prev->next;}else{prev=q;q=q->next;}}}
printf("After removing duplicates: ");for(p=h;p;p=p->next)printf("%d -> ",p->data);puts("NULL");while(h){n=h;h=h->next;free(n);}return 0;}
