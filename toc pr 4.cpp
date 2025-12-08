#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    if (scanf("%1000s", s) != 1) return 0;
    int i = 0, j = strlen(s) - 1;
    int ok = 1;
    while (i < j) {
        if (s[i] != s[j]) { ok = 0; break; }
        i++; j--;
    }
    if (ok) printf("ACCEPT\n"); else printf("REJECT\n");
    return 0;
}

