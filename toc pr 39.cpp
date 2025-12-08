#include <stdio.h>
#include <string.h>

int main(){
    char s[6005];
    if(scanf("%6000s",s)!=1) return 0;
    int n=strlen(s);
    if(n>=3 && s[n-3]=='a' && s[n-2]=='b' && s[n-1]=='c') printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

