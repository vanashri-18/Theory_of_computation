#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    if(strstr(s,"ab")) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

