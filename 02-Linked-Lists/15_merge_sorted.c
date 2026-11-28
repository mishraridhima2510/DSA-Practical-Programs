#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
void add(struct Node**h,struct Node**t,int x){struct Node*n=malloc(sizeof(*n));n->data=x;n->next=NULL;if(!*h)*h=n;else(*t)->next=n;*t=n;}
int main(void){struct Node*a=NULL,*at=NULL,*b=NULL,*bt=NULL,*h=NULL,*tail=NULL,*p,*n;int x,m,k;printf("Count of first sorted list: ");scanf("%d",&m);for(int i=0;i<m;i++){scanf("%d",&x);add(&a,&at,x);}printf("Count of second sorted list: ");scanf("%d",&k);for(int i=0;i<k;i++){scanf("%d",&x);add(&b,&bt,x);}
while(a&&b){if(a->data<=b->data){p=a;a=a->next;}else{p=b;b=b->next;}p->next=NULL;if(!h)h=p;else tail->next=p;tail=p;}p=a?a:b;if(p){if(!h)h=p;else tail->next=p;}
printf("Merged sorted list: ");for(p=h;p;p=p->next)printf("%d -> ",p->data);puts("NULL");while(h){n=h;h=h->next;free(n);}return 0;}
