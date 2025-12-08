#include <stdio.h>
#include <string.h>

int main(){
    char s[1005];
    if(scanf("%1000s",s)!=1) return 0;
    int n=strlen(s);
    if(n>0 && s[0]=='a' && s[n-1]=='b') printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

