/*
	À×Óî³¬	26803070197
*/ 
#include<stdio.h>
#include<stdlib.h>

struct node{
	int power;
	int num;
	struct node *next;
};

struct node *create(){
	struct node *head,*p,*w;
	int n,coef;
	head=(struct node *)malloc(sizeof(struct node));
	head->next =NULL;
	w=head;
	scanf("%d",&n);
	while(n!=-1){
		p=(struct node *)malloc(sizeof(struct node));
		p->power =n;
		scanf("%d",&coef);
		p->num =coef;
		w->next =p;
		p->next =NULL;
		w=w->next ;
		scanf("%d",&n);
	}
	return head;
}

void print(struct node*head){
	struct node *p=head->next;
	int flag=0;
	while(p!=NULL){
		if(p->num !=0){
			if(flag==1){
				printf(" ");
			}
			printf("%d %d",p->num ,p->power );
			flag=1;
		}
		p=p->next ;
	}
	if(flag==0){
		printf("0 0");
	} 
}

struct node *add(struct node*head1,struct node*head2){
	struct node *p1,*p2,*p,*head;
	head=(struct node*)malloc(sizeof(struct node));
	head->next =NULL;
	p=head;p1=head1->next;p2=head2->next;
	while(p1!=NULL&&p2!=NULL){
		if(p1->power < p2->power ){
			struct node *newnode=(struct node*)malloc(sizeof(struct node));
			newnode->power =p2->power ;
			newnode->num =p2->num ;
			p->next =newnode;
			newnode->next =NULL;
			p=p->next ;
			p2=p2->next ;
		}
		else if(p1->power >p2->power ){
			struct node *newnode=(struct node*)malloc(sizeof(struct node));
			newnode->power =p1->power ;
			newnode->num =p1->num ;
			p->next =newnode;
			newnode->next =NULL;
			p=p->next ;
			p1=p1->next; 
		}else{
			struct node *newnode=(struct node*)malloc(sizeof(struct node));
			newnode->power =p1->power ;
			newnode->num =p1->num +p2->num ;
			p->next =newnode;
			newnode->next =NULL;
			p=p->next ; 
			p1=p1->next ;p2=p2->next ;
		}
	}
	while(p1!=NULL){
		struct node *newnode=(struct node*)malloc(sizeof(struct node));
			newnode->power =p1->power ;
			newnode->num =p1->num ;
			p->next =newnode;
			newnode->next =NULL;
			p=p->next ;
			p1=p1->next;
	}
	while(p2!=NULL){
		struct node *newnode=(struct node*)malloc(sizeof(struct node));
			newnode->power =p2->power ;
			newnode->num =p2->num ;
			p->next =newnode;
			newnode->next =NULL;
			p=p->next ;
			p2=p2->next ;
	}
	return head;
}

int main(){
	struct node *head1,*head2,*head;
	head1=create();
	head2=create();
	head=add(head1,head2);
	print(head);
	return 0;
}
