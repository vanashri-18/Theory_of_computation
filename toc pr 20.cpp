#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    char *p = strchr(s, '-');
    if(!p){ printf("REJECT\n"); return 0; }
    int a = p - s;
    int b = strlen(s) - a - 1;
    if(a < b){ printf("REJECT\n"); return 0; }
    for(int i=0;i<a-b;i++) putchar('a');
    putchar('\n');
    printf("ACCEPT\n");
    return 0;
}

