#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    int count=0;
    for(int i=0;i<strlen(s);i++) if(s[i]=='a') count++;
    if(count%2==0) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

