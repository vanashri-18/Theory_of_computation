#include <stdio.h>
#include <string.h>

int main(){
    char s[4005];
    if(scanf("%4000s",s)!=1) return 0;
    char *p = strchr(s,'c');
    if(!p){ printf("REJECT\n"); return 0; }
    int left = p - s;
    int right = strlen(s) - left - 1;
    if(left != right){ printf("REJECT\n"); return 0; }
    for(int i=0;i<left;i++) if(s[i] != s[i+left+1]){ printf("REJECT\n"); return 0; }
    printf("ACCEPT\n");
    return 0;
}

