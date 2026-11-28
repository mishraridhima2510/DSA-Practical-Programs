#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*prev=NULL,*cur,*next;int m,x;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
cur=h;while(cur){next=cur->next;cur->next=prev;prev=cur;cur=next;}h=prev;
printf("Reversed list: ");for(cur=h;cur;cur=cur->next)printf("%d -> ",cur->data);puts("NULL");
while(h){n=h;h=h->next;free(n);}return 0;}
