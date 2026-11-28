#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*p;int m,x,count=0;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
for(p=h;p;p=p->next)count++;printf("Total nodes = %d\n",count);while(h){n=h;h=h->next;free(n);}return 0;}
