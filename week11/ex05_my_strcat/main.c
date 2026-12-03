/*
	À×Óî³¬	26803070197
*/
#include<stdio.h>
#include<string.h>

void my_strcat(char *s1,char *s2){
	while(*s1){
		s1++;
	}
	while((*s1++=*s2++)){
	}
}

int main(){
	char s1[1000],s2[1000];
	fgets(s1,sizeof(s1),stdin);
	s1[strcspn(s1,"\n")]='\0';	
	fgets(s2,sizeof(s2),stdin);
	s2[strcspn(s2,"\n")]='\0';
	my_strcat(s1,s2);
	printf("%s",s1);
}
