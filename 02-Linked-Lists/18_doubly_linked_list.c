#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*prev,*next;};
void display(struct Node*h){if(!h){puts("List is empty");return;}while(h){printf("%d <-> ",h->data);h=h->next;}puts("NULL");}
int main(void){struct Node*h=NULL,*n,*p;int ch,x,pos;do{printf("\n1.Insert beginning 2.Insert end 3.Delete beginning 4.Delete end 5.Search 6.Display 0.Exit\nChoice: ");scanf("%d",&ch);
if(ch==1||ch==2){printf("Value: ");scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;n->prev=NULL;n->next=NULL;if(!h)h=n;else if(ch==1){n->next=h;h->prev=n;h=n;}else{p=h;while(p->next)p=p->next;p->next=n;n->prev=p;}}
else if(ch==3){if(!h)puts("List is empty");else{n=h;h=h->next;if(h)h->prev=NULL;free(n);}}
else if(ch==4){if(!h)puts("List is empty");else{p=h;while(p->next)p=p->next;if(p->prev)p->prev->next=NULL;else h=NULL;free(p);}}
else if(ch==5){printf("Search value: ");scanf("%d",&x);for(p=h;p&&p->data!=x;p=p->next);puts(p?"Found":"Not found");}
else if(ch==6)display(h);
}while(ch!=0);while(h){n=h;h=h->next;free(n);}return 0;}
