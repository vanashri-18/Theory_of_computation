#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    if (scanf("%1000s", s) != 1) return 0;
    if (strcmp(s, "a") == 0 || strcmp(s, "ac") == 0 || strcmp(s, "bac") == 0)
        printf("ACCEPT\n");
    else
        printf("REJECT\n");
    return 0;
}


