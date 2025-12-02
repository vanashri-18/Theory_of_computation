#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, len, state = 0;

    scanf("%s", str);
    len = strlen(str);

    for (i = 0; i < len; i++) {
        if (state == 0) {
            if (str[i] == '0') state = 1;
            else state = 2;
        } else if (state == 1) {
            if (str[i] == '0' || str[i] == '1') state = 1;
        } else if (state == 2) {
            state = 2;
        }
    }

    if (state == 1 && str[len - 1] == '1')
        printf("ACCEPTED");
    else
        printf("REJECTED");

    return 0;
}

