#include <stdio.h>
#include <string.h>

int main(){
    char s[5005];
    if(scanf("%5000s",s)!=1) return 0;
    int n=strlen(s), i=0;
    while(i<n){
        if(s[i]=='a'){
            int cnt=0;
            while(i<n && s[i]=='a'){ cnt++; i++; }
            if(cnt%3!=0){ printf("REJECT\n"); return 0; }
        } else i++;
    }
    printf("ACCEPT\n");
    return 0;
}

