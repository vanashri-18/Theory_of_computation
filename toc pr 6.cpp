#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    if (scanf("%1000s", s) != 1) return 0;
    int n = strlen(s);
    int i = 0;
    while (i < n && s[i] == '0') i++;
    int zeros = i;
    int ones = n - i;
    if (zeros != ones) { printf("REJECT\n"); return 0; }
    for (int k = i; k < n; ++k) if (s[k] != '1') { printf("REJECT\n"); return 0; }
    printf("ACCEPT\n");
    return 0;
}

