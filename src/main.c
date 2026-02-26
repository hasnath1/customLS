#include <stdio.h>
#include "global.h"
#include "u_math.h"



int main()
{
  printf(" 5 + 10 =  %d\n", add(5, 10));
  printf(" 6 + 10 =  %d\n", add(6, 10));
  printf(" 5 + 123 =  %d\n", add(5, 123));

  printf("add called : %d\n", ADD_CALL_NUMBER);
  printf("5/ 10 = %d",divide(5,10));

  return 0;
}