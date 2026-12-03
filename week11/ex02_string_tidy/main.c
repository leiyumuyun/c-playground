/*
	À×Óî³¬	26803070197
*/
#include<stdio.h>
#include<string.h>

void stringtidy(char s[]){
	char *p=s;
	int flag=1,i;
	for(i=0;s[i]!='\0';i++){
		if(flag==0&&s[i]==' ') continue;
		else{
			if(*(s+i)==' '){
				if(p==s) continue;
				*p=s[i];
				p++;
				flag=0;
			}else{
				*p=s[i];
				p++;
				flag=1;
			}
		}
	}
	if(p>s&&*(p-1)==' ') p--;
	*p='\0';
}

int main(){
	char s[1000];
	fgets(s,sizeof(s),stdin);
	s[strcspn(s,"\n")]='\0';
	stringtidy(s);
	printf("%s",s);
	return 0;
}
