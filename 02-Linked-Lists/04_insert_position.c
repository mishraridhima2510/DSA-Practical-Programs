#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
void show(struct Node*p){while(p){printf("%d -> ",p->data);p=p->next;}puts("NULL");}
int main(void){
 struct Node *h=NULL,*t=NULL,*n,*p;int m,x,pos;
 printf("Enter number of nodes: ");scanf("%d",&m);
 for(int i=0;i<m;i++){scanf("%d",&x);n=malloc(sizeof(*n));if(!n)return 1;n->data=x;n->next=NULL;if(!h)h=n;else t->next=n;t=n;}
 printf("Enter value and position (1-based): ");scanf("%d%d",&x,&pos);
 if(pos<1||pos>m+1) puts("Invalid position");
 else {n=malloc(sizeof(*n));if(!n)return 1;n->data=x;if(pos==1){n->next=h;h=n;}else{p=h;for(int i=1;i<pos-1;i++)p=p->next;n->next=p->next;p->next=n;}printf("Updated list: ");show(h);}
 while(h){n=h;h=h->next;free(n);}return 0;
}
