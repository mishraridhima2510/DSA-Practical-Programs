#include <stdio.h>
#include <stdlib.h>
struct Term{int coeff,exp;struct Term*next;};
void addTerm(struct Term**h,int c,int e){struct Term*n=malloc(sizeof(*n)),*p;if(!n)return;n->coeff=c;n->exp=e;n->next=NULL;if(!*h){*h=n;return;}p=*h;while(p->next)p=p->next;p->next=n;}
void display(struct Term*p){int first=1;if(!p){printf("0");return;}while(p){if(!first&&p->coeff>=0)printf(" + ");printf("%dx^%d",p->coeff,p->exp);first=0;p=p->next;}}
int main(void){struct Term*a=NULL,*b=NULL,*r=NULL,*p,*q;int n,c,e;printf("Number of terms in polynomial 1: ");scanf("%d",&n);for(int i=0;i<n;i++){printf("Coefficient and exponent: ");scanf("%d%d",&c,&e);addTerm(&a,c,e);}printf("Number of terms in polynomial 2: ");scanf("%d",&n);for(int i=0;i<n;i++){printf("Coefficient and exponent: ");scanf("%d%d",&c,&e);addTerm(&b,c,e);}
p=a;q=b;while(p&&q){if(p->exp==q->exp){addTerm(&r,p->coeff+q->coeff,p->exp);p=p->next;q=q->next;}else if(p->exp>q->exp){addTerm(&r,p->coeff,p->exp);p=p->next;}else{addTerm(&r,q->coeff,q->exp);q=q->next;}}while(p){addTerm(&r,p->coeff,p->exp);p=p->next;}while(q){addTerm(&r,q->coeff,q->exp);q=q->next;}
printf("Polynomial 1: ");display(a);printf("\nPolynomial 2: ");display(b);printf("\nSum: ");display(r);puts("");while(a){p=a;a=a->next;free(p);}while(b){p=b;b=b->next;free(p);}while(r){p=r;r=r->next;free(p);}return 0;}
