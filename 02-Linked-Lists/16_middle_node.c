#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*slow,*fast;int m,x;printf("Enter number of nodes: ");scanf("%d",&m);for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
if(!h)puts("List is empty");else{slow=fast=h;while(fast&&fast->next){slow=slow->next;fast=fast->next->next;}printf("Middle element = %d\n",slow->data);}
while(h){n=h;h=h->next;free(n);}return 0;}
