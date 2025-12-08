#include <stdio.h>
#include <string.h>

int main(){
    char s[4005];
    if(scanf("%4000s",s)!=1) return 0;
    int n=strlen(s);
    if(n%2!=0){ printf("REJECT\n"); return 0; }
    int half=n/2;
    for(int i=0;i<half;i++) if(s[i]!=s[i+half]){ printf("REJECT\n"); return 0; }
    printf("ACCEPT\n");
    return 0;
}

