#include <stdio.h>
#include <string.h>

int main(){
    char s[4005];
    if(scanf("%4000s",s)!=1) return 0;
    int i=0,j=strlen(s)-1;
    while(i<j){
        if(s[i]!=s[j]){ printf("REJECT\n"); return 0; }
        i++; j--;
    }
    printf("ACCEPT\n");
    return 0;
}

