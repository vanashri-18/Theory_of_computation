#include <stdio.h>
#include <string.h>

int main(){
    char s[3005];
    if(scanf("%3000s",s)!=1) return 0;
    int n=strlen(s);
    char t[3005];
    strcpy(t,s);
    int len = n;
    // For each leftmost 'a', mark it and then mark two rightmost unmarked 'b's
    for(;;){
        int i;
        for(i=0;i<len && t[i]!='a'; i++);
        if(i==len) break; // no more a
        t[i]='X';
        // find first unmarked b from right
        int j=len-1;
        while(j>=0 && t[j]!='b') j--;
        if(j<0){ printf("REJECT\n"); return 0; }
        t[j]='Y';
        j--;
        while(j>=0 && t[j]!='b') j--;
        if(j<0){ printf("REJECT\n"); return 0; }
        t[j]='Y';
    }
    // ensure no leftover a or b
    for(int k=0;k<len;k++) if(t[k]=='a' || t[k]=='b'){ printf("REJECT\n"); return 0; }
    printf("ACCEPT\n");
    return 0;
}

