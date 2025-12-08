#include <stdio.h>
#include <string.h>

int main(){
    char s[4005];
    if(scanf("%4000s",s)!=1) return 0;
    int ca=0, cb=0;
    for(int i=0;i<strlen(s);i++){
        if(s[i]=='a') ca++;
        else if(s[i]=='b') cb++;
        else { printf("REJECT\n"); return 0; }
    }
    if(ca==cb) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

