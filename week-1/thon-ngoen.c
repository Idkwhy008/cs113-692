#include <stdio.h>
int main()
{
  int amount = 98;
  //-------------------
  int b50 = 50;
  int b20 = 20;
  int b5 = 5;
  int b1 = 1;
  int count50 = amount / b50;
  int count20 = (amount % b50) / b20;
  int count5 = (amount % b50 % b20) / b5;
  int count1 = (amount % b50 % b20 % b5) / b1;
  
  
  printf("1: %d\n5: %d\n20: %d\n50: %d\n", count1, count5, count20, count50);

  return 0;
}