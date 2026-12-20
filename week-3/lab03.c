#include <stdio.h>
#include <stdlib.h>
// จำเป็นต้องประกาศตัวแปรก่อนเสมอ  data type + variable = parameter
//Global
// int a = 100;

// int add(int a, int b){
//     int result = a + b;
//     return result; // ต้องมีการรีเทิร์นด้วยหากประกาศตัวแปรแล้ว
// } 
// // local variable
// int main(){
//     int a = 3;
//     int x = add(a, 4);
//     printf("%d\n",x);
// }


//recusive function ทำงานเหมือน loop
int factorial(int n){
    if (n <= 1){
        return 1;

    }
    return n * factorial(n-1);
}
