#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*p;int m,x,temp;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
for(p=h;p;p=p->next)for(struct Node*q=p->next;q;q=q->next)if(p->data>q->data){temp=p->data;p->data=q->data;q->data=temp;}
printf("Sorted list: ");for(p=h;p;p=p->next)printf("%d -> ",p->data);puts("NULL");while(h){n=h;h=h->next;free(n);}return 0;}
