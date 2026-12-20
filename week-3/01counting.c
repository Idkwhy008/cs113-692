#include <stdio.h>
#include <stdlib.h>

int main() {
    char count_str[20];
    int n;

    fgets(count_str, 20, stdin);
    n = atoi(count_str);

    for (int i = n; i >= 0; i--) {
        printf("%d\n", i);
    }

    return 0;
}