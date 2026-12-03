/*
	雷宇超	26803070197
*/ 
#include<stdio.h>
#include<stdlib.h>

struct set
{
	int num;
	struct set *next;
};

void append(struct set*head,int num){/*		尾插法函数		*/ 
	struct set *p=head; 
	while(p->next!=NULL){
		p=p->next;
	}
	struct set *NewNode=(struct set*)malloc(sizeof(struct set));
	NewNode->num=num;
	p->next =NewNode;
	NewNode->next=NULL;
} 

void printset(struct set*head){/*	打印集合	*/ 
	struct set *p=head->next;
	if(p==NULL){
		printf("Empty\n");
		return;
	}else{
		while(p!=NULL){
			printf("%d",p->num );
			if(p->next !=NULL){
				printf(" ");
			}
			p=p->next ; 
		}
		printf("\n");
	}
}

struct set *Union(struct set*head1,struct set*head2){/*		并集	*/ 
	struct set *res=(struct set*)malloc(sizeof(struct set));
	res->next=NULL;
	struct set *p1,*p2;
	p1=head1->next;p2=head2->next;
	while(p1!=NULL&&p2!=NULL){
		if(p1->num < p2->num ){
			append(res,p1->num ); 
			p1=p1->next ;
		}
		else if(p1->num > p2->num ){
			append(res,p2->num );
			p2=p2->next ;
		}else{
			append(res,p1->num );
			p1=p1->next ;
			p2=p2->next ;
		}
	}
	while(p1!=NULL){append(res,p1->num );p1=p1->next ;}
	while(p2!=NULL){append(res,p2->num );p2=p2->next ;}
	return res;
}

struct set *Differ(struct set*head1,struct set*head2){/*	集合差		*/ 
	struct set *res=(struct set*)malloc(sizeof(struct set));
	res->next=NULL;
	struct set *p1,*p2;
	p1=head1->next;p2=head2->next;
	while(p1!=NULL&&p2!=NULL){
		if(p1->num < p2->num ){
			append(res,p1->num );
			p1=p1->next ;
		}
		else if(p1->num > p2->num ){
			p2=p2->next ; 
		}else{
			p1=p1->next ;
			p2=p2->next ;
		}
	}
	while(p1!=NULL){append(res,p1->num );p1=p1->next ;}
	return res;
}

struct set *Inter(struct set*head1,struct set*head2){/*		交集		*/ 
	struct set *res=(struct set*)malloc(sizeof(struct set));
	res->next=NULL;
	struct set *p1,*p2;
	p1=head1->next;p2=head2->next;
	while(p1!=NULL&&p2!=NULL){
		if(p1->num <p2->num ){
			p1=p1->next ;
		}else if(p1->num >p2->num ){
			p2=p2->next ;
		}else{
			append(res,p1->num );
			p1=p1->next ;
			p2=p2->next ;
		}
	}
	return res;
}

int main(){
	int a,b,i;
	struct set *head1=NULL,*p1,*w1;
	struct set *head2=NULL,*p2,*w2;
	head1=(struct set *)malloc(sizeof(struct set));
	head2=(struct set *)malloc(sizeof(struct set));
	head1->next =NULL,head2->next =NULL;
	w1=head1,w2=head2;
	scanf("%d %d",&a,&b);
	for(i=1;i<=a;i++){
		p1=(struct set *)malloc(sizeof(struct set));
		scanf("%d",&p1->num);
		w1->next =p1;
		p1->next =NULL;
		w1=w1->next ;
	}
	for(i=1;i<=b;i++){
		p2=(struct set *)malloc(sizeof(struct set));
		scanf("%d",&p2->num );
		w2->next =p2;
		p2->next =NULL;
		w2=w2->next;
	}
	struct  set *resunion=Union(head1,head2);
	printset(resunion);
	struct  set *resdiffer=Differ(head1,head2);
	printset(resdiffer);
	struct  set *resinter=Inter(head1,head2);
	printset(resinter);
	return 0;
}
