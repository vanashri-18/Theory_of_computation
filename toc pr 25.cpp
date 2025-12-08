#include <stdio.h>
#include <string.h>

int main(){
    char s[5005];
    if(scanf("%5000s",s)!=1) return 0;
    int n=strlen(s);
    if(n>=4 && s[n-4]=='a' && s[n-3]=='b' && s[n-2]=='b' && s[n-1]=='a') printf("ACCEPT\n");
    else printf("REJECT\n");
    return 0;
}

