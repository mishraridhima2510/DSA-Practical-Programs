#include <stdio.h>
#include <stdlib.h>
struct Node{int data;struct Node*next;};
void display(struct Node*last){if(!last){puts("List is empty");return;}struct Node*p=last->next;do{printf("%d -> ",p->data);p=p->next;}while(p!=last->next);puts("(back to start)");}
int main(void){struct Node*last=NULL,*n,*p;int ch,x;do{printf("\n1.Insert beginning 2.Insert end 3.Delete beginning 4.Delete end 5.Display 0.Exit\nChoice: ");scanf("%d",&ch);
if(ch==1||ch==2){printf("Value: ");scanf("%d",&x);n=malloc(sizeof(*n));n->data=x;if(!last){n->next=n;last=n;}else if(ch==1){n->next=last->next;last->next=n;}else{n->next=last->next;last->next=n;last=n;}}
else if(ch==3||ch==4){if(!last)puts("List is empty");else{p=last->next;if(p==last){free(p);last=NULL;}else if(ch==3){last->next=p->next;free(p);}else{while(p->next!=last)p=p->next;p->next=last->next;free(last);last=p;}}}
else if(ch==5)display(last);
}while(ch!=0);if(last){p=last->next;last->next=NULL;while(p){n=p;p=p->next;free(n);}}return 0;}
