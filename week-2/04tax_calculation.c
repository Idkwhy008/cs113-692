#include <stdio.h>
#include <stdlib.h>
/*#define scanf "You should not use scanf in this exercise"*/

int main(){
    char ridai_str[20];
    float tax = 0, ridai;
    
    fgets(ridai_str, 20, stdin);
    ridai = atof(ridai_str);
    if (ridai < 0){
        printf("Error: Salary must be greater or equal to 0");
    }else if (ridai <= 300000){
        tax = ridai * 0.05;
        printf("%.2f", tax);
    } else {
        tax = ((300000 * 0.05) + ((ridai - 300000)) * 0.1);
        printf("%.2f", tax);
    }

}
