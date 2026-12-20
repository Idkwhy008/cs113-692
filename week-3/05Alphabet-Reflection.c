#include <stdio.h>
#include <stdlib.h>

int main() {
    char n_str[20];
    int n;

    fgets(n_str, 20, stdin);
    n = atoi(n_str);

    if (n <= 0 || n > 26) {
        printf("-\n");
    } else {
        for (int i = n - 1; i >= 1; i--) {
            printf("%c-", 'a' + i);
        }

        printf("a");

        for (int i = 1; i <= n - 1; i++) {
            printf("-%c", 'a' + i);
        }

        printf("\n");
    }

    return 0;
}