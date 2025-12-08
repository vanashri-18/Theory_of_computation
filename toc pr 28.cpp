#include <stdio.h>
#include <string.h>

int main(){
    char s[5005];
    if(scanf("%5000s",s)!=1) return 0;
    int n=strlen(s);
    if(n>=2 && s[n-2]=='a' && s[n-1]=='b') printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

