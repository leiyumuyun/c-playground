/*
	À×Óî³¬	26803070197
*/ 
#include <stdio.h>

int* find_student(int (*g)[5], int n, int s) {
	int i;
    for (i = 0; i < n; i++)
        if (g[i][0] == s) return g[i];
    return NULL;
}

void print_student(int *p) {
	int i;
    for (i = 0; i < 5; i++) 
        printf("%d ", p[i]);
    printf("\n");
}

int main() {
    int n, s, g[50][5];
    scanf("%d %d", &n, &s);
    int i,j;
    for (i=0; i < n; i++)
        for (j = 0; j < 5; j++)
            scanf("%d", &g[i][j]);
    
    int *p = find_student(g, n, s);
    if (p) print_student(p);
    else printf("Student Not Found!\n");
    return 0;
}
