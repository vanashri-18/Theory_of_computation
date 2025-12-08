#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    if (scanf("%1000s", s)!=1) return 0;
    int n = strlen(s), top = 0;
    char stack[1001];
    int i = 0;
    // push 'A' for each leading 'a'
    while (i < n && s[i] == 'a') stack[top++] = 'a', i++;
    // then must see exactly same number of 'b's
    while (i < n && s[i] == 'b') {
        if (top == 0) { printf("REJECT\n"); return 0; }
        top--; i++;
    }
    if (i==n && top==0) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

