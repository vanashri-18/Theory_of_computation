#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    int n=strlen(s);
    if(n%2==0){ printf("REJECT\n"); return 0; }
    int i=0, j=n-1;
    while(i<j){
        if(s[i]!=s[j]){ printf("REJECT\n"); return 0; }
        i++; j--;
    }
    printf("ACCEPT\n");
    return 0;
}

