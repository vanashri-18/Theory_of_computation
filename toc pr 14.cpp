#include <stdio.h>
#include <string.h>

int main(){
    char s[1001];
    if(scanf("%1000s",s)!=1) return 0;
    int n=strlen(s), i=0, top=0;
    char stack[1001];
    while(i<n && s[i]=='a') stack[top++]='a', i++;
    // for each 'b' we pop one 'a' only after two b's per a => simulate by counting
    int bcount = 0;
    while(i<n && s[i]=='b'){ bcount++; i++; }
    if(i!=n){ printf("REJECT\n"); return 0; }
    if(top*2 == bcount && top>=0) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

