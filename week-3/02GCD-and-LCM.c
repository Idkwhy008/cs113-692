#include <stdio.h>
#include <stdlib.h>

int main(){
    char m_str[20], n_str[20];
    long long m, n, a, b, temp, gcd, lcm;

    fgets(m_str, 20, stdin);
    fgets(n_str, 20, stdin);
    m = atoll(m_str);
    n = atoll(n_str);

    a = m;
    b = n;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    gcd = a;
    lcm = (m / gcd) * n;

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}