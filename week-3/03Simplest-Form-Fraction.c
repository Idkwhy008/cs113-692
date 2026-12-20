#include <stdio.h>
#include <stdlib.h>

int main() {
    char a_str[20], b_str[20];
    int a, b, gcd = 1, p, q;

    fgets(a_str, 20, stdin);
    fgets(b_str, 20, stdin);
    a = atoi(a_str);
    b = atoi(b_str);

    for (int i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0) {
            gcd = i;
        }
    }

    p = a / gcd;
    q = b / gcd;

    if (q == 1) {
        printf("= %d\n", p);
    } else {
        printf("= %d/%d\n", p, q);
    }

    return 0;
}