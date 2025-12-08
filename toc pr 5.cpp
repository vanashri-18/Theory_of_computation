#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    if (scanf("%1000s", s) != 1) return 0;
    int n = strlen(s);
    int i = 0, j = n - 1;
    int leftZeros = 0, rightZeros = 0;
    while (i < n && s[i] == '0') { leftZeros++; i++; }
    while (j >= 0 && s[j] == '0') { rightZeros++; j--; }
    if (leftZeros != rightZeros) { printf("REJECT\n"); return 0; }
    // now substring s[i..j] must be all '1's (can be empty)
    for (int k = i; k <= j; ++k) {
        if (s[k] != '1') { printf("REJECT\n"); return 0; }
    }
    printf("ACCEPT\n");
    return 0;
}

