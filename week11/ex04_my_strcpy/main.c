/*
	À×Óî³¬	26803070197
*/
#include<stdio.h>
#include<string.h>
void my_strcpy(char s1[],char s2[],int n){
	while(n--&&(*s1++=*s2++)){
	}
	*s1='\0';
}
int main() {
    char s1[100], s2[100];
    int n;
    scanf("%s",s2);
    scanf("%d",&n);
    my_strcpy(s1, s2, n);
    printf("%s\n", s1);
    return 0;
}
