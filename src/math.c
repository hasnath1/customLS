
#include "global.h"
#include "u_math.h"


int ADD_CALL_NUMBER = 0;

int add(int x, int y){
  ADD_CALL_NUMBER += 1;

  return x + y;
}
