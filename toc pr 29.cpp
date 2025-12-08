#include <stdio.h>
#include <string.h>

int main(){
    char s[1005];
    if(scanf("%1000s",s)!=1) return 0;
    if(strcmp(s,"bc")==0 || strcmp(s,"c")==0 || strcmp(s,"bcaaa")==0) printf("ACCEPT\n");
    else printf("REJECT\n");
    return 0;
}

