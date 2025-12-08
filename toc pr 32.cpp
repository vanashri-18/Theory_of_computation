#include <stdio.h>
#include <string.h>

int main(){
    char s[4005];
    if(scanf("%4000s",s)!=1) return 0;
    char *p = strchr(s,'#');
    if(!p){ printf("REJECT\n"); return 0; }
    int a = p - s;
    int b = strlen(s) - a - 1;
    if(a != b){ printf("REJECT\n"); return 0; }
    for(int i=0;i<a;i++) if(s[i] != s[i+a+1]){ printf("REJECT\n"); return 0; }
    printf("ACCEPT\n");
    return 0;
}

