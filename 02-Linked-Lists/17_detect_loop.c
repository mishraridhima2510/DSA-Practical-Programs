#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*slow,*fast;int m,x,makeLoop;printf("Enter number of nodes: ");scanf("%d",&m);for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
printf("Create a loop? (1=yes, 0=no): ");scanf("%d",&makeLoop);if(makeLoop&&t&&h)t->next=h;
slow=fast=h;while(fast&&fast->next){slow=slow->next;fast=fast->next->next;if(slow==fast)break;}
if(fast&&fast->next&&slow==fast)puts("Loop detected");else puts("No loop detected");
if(makeLoop&&t)t->next=NULL;while(h){n=h;h=h->next;free(n);}return 0;}
