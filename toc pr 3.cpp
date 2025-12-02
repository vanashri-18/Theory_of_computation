#include <stdio.h>
#include <string.h>

int isCFG(char str[]) {
    int len = strlen(str);
    if (len < 2) return 0;
    if (str[0] != '0' || str[len-1] != '1') return 0;
    for (int i = 1; i < len - 1; i++) {
        if (str[i] != '0' && str[i] != '1') return 0;
    }
    return 1;
}

int main() {
    char str[100];
    scanf("%s", str);
    if (isCFG(str)) printf("ACCEPTED");
    else printf("REJECTED");
    return 0;
}

