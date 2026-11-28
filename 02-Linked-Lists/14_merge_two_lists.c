#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
void append(struct Node**h,struct Node**t,int x){struct Node*n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!*h)*h=n;else(*t)->next=n;*t=n;}
int main(void){struct Node*h=NULL,*t=NULL,*p,*n;int a,b,x;printf("Enter count of first list: ");scanf("%d",&a);for(int i=0;i<a;i++){scanf("%d",&x);append(&h,&t,x);}printf("Enter count of second list: ");scanf("%d",&b);for(int i=0;i<b;i++){scanf("%d",&x);append(&h,&t,x);}
printf("Merged list: ");for(p=h;p;p=p->next)printf("%d -> ",p->data);puts("NULL");while(h){n=h;h=h->next;free(n);}return 0;}
