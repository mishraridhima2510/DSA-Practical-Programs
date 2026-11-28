#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*p;int m,x,mx,mn;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
if(!h)puts("List is empty");else{mx=mn=h->data;for(p=h->next;p;p=p->next){if(p->data>mx)mx=p->data;if(p->data<mn)mn=p->data;}printf("Maximum = %d\nMinimum = %d\n",mx,mn);}
while(h){n=h;h=h->next;free(n);}return 0;}
