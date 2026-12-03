/*
	À×Óî³¬	26803070197
*/ 
#include<stdio.h>
#include<string.h>

 void capslock(char s[]){
 	char *p;
 	p=s;
 	while(*p){
 		if('a'<=(*p)&&(*p)<='z'){
 			*p=*p+'A'-'a';
		 }
		 p++;
	 }
 }

int main(){
	char s[1000];
	fgets(s,sizeof(s),stdin);
	s[strcspn(s,"\n")]='\0';
	capslock(s);
	printf("%s",s);
} 
