/*
	À×Óî³¬	26803070197
*/ 
#include<stdio.h>

struct students
{
	char name[20];
	float chinese;
	float maths;
};

int main(){
	int n,i;
	scanf("%d",&n);
	float average[n];
	struct students stu[n];
	for(i=0;i<n;i++){
		scanf("%s %f %f",stu[i].name ,&stu[i].chinese ,&stu[i].maths );
		average[i]=(stu[i].chinese+stu[i].maths)/2.0;
	}
	for(i=0;i<n;i++){
		printf("%s %.2f\n",stu[i].name ,average[i]);
	}
	return 0;
}
