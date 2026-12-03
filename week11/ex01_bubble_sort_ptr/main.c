/*
	À×Óî³¬	26803070197
*/
#include<stdio.h>
void bubble(int a[],int n){
	int *p,i,temp;
	for(i=0;i<n;i++){
		for(p=a;p<a+n-1-i;p++){
			if(*(p)>*(p+1)){
			temp=*p;
			*p=*(p+1);
			*(p+1)=temp;
			}
		}
	}
}
int main(){
	int n,i,flag=0;
	scanf("%d",&n);
	int a[100];
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	bubble(a,n);
	for(i=0;i<n;i++){
		if(flag==1){
			printf(" ");
		}
		printf("%d",a[i]);
		flag=1;
	}
	
}
