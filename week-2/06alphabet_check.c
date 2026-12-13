#include <stdio.h>

int main(){
    char alp;
    alp = getchar();

    if (alp >= 'a' && alp <= 'z'){
        printf("lower case");
    } else if (alp >= 'A' && alp <= 'Z'){
        printf("upper case");
    } else if (alp >= '0' && alp <= '9'){
        printf("digit");
    }else{
        printf("others");
    }
}