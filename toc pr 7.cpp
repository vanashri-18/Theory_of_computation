#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    if (scanf("%1000s", s) != 1) return 0;
    if (strstr(s, "101") != NULL) printf("ACCEPT\n");
    else printf("REJECT\n");
    return 0;
}

