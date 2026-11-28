#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
int main(void){struct Node*h=NULL,*t=NULL,*n,*p;int m,x,key,pos=1,found=0;printf("Enter number of nodes: ");scanf("%d",&m);
for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
printf("Enter element to search: ");scanf("%d",&key);for(p=h;p;p=p->next,pos++)if(p->data==key){printf("Element found at position %d\n",pos);found=1;break;}if(!found)puts("Element not found");
while(h){n=h;h=h->next;free(n);}return 0;}
