#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    int n=strlen(s), i=0, top=0;
    char stack[2005];
    while(i<n && s[i]=='0') stack[top++]='0', i++;
    while(i<n && s[i]=='1'){
        if(top==0){ printf("REJECT\n"); return 0; }
        top--; i++;
    }
    if(i==n && top==0) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

