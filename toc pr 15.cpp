#include <stdio.h>
#include <string.h>

int main(){
    char s[2005];
    if(scanf("%2000s",s)!=1) return 0;
    int n=strlen(s);
    char t[2005];
    // copy to tape with sentinel
    for(int i=0;i<n;i++) t[i]=s[i];
    t[n]='\0';
    int left=0, right=n-1;
    // match leftmost 'a' with rightmost 'b'
    while(1){
        while(left<n && t[left]=='X') left++;
        if(left>=n) break;
        if(t[left]!='a'){ printf("REJECT\n"); return 0; }
        // find rightmost unmatched
        int j=n-1;
        while(j>=0 && t[j]=='X') j--;
        if(j<0 || t[j]!='b'){ printf("REJECT\n"); return 0; }
        t[left]='X'; t[j]='X';
    }
    // all should be X
    for(int i=0;i<n;i++) if(t[i]!='X'){ printf("REJECT\n"); return 0; }
    printf("ACCEPT\n");
    return 0;
}

