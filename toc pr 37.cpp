#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    int n=strlen(s);
    if(n==0) { printf("REJECT\n"); return 0; }
    if(s[0] != s[n-1]) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

