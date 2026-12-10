/*
	À×Óî³¬	26803070197
*/ 
#include<stdio.h>
#include<string.h>

struct poker{
	char rank[5];
	char type[10];
};

char *rankoder[]={"2", "A", "K", "Q", "J", "10", "9", "8", "7", "6", "5", "4", "3"};
char *typeoder[]={"ºÚÌÒ", "ºìÐÄ", "·½¿é", "Ã·»¨"};

int Get_rankoder(char *rank){
	int i;
	for(i=0;i<13;i++){
		if(strcmp(rank,rankoder[i])==0){
			return i;
		}
	}
	return -1;
}

int Get_typeoder(char *rank){
	int i;
	for(i=0;i<4;i++){
		if(strcmp(rank,typeoder[i])==0){
			return i;
		}
	}
	return -1;
}

int main(){
	struct poker cards[2];
	scanf("%s %s",cards[0].rank ,cards[0].type );
	scanf("%s %s",cards[1].rank ,cards[1].type );
	int rank1,rank2;
	rank1=Get_rankoder(cards[0].rank );
	rank2=Get_rankoder(cards[1].rank );
	if(rank1<rank2){
		printf("1\n");
	}
	else if(rank1>rank2){
		printf("-1\n");
	}else{
		int type1,type2;
		type1=Get_typeoder(cards[0].type );
		type2=Get_typeoder(cards[1].type );
		if(type1<type2){
		printf("1\n");
	}
	else if(type1>type2){
		printf("-1\n");
	}else{
		printf("0\n");
	}
}
return 0;
}
