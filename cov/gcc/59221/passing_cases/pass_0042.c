
int a = 1;
int b;
int d;
short e;




int
main ()
{
  for (; b; b++)
  {
    ;
  }
  short f = a;
  int g = 15;
  // //###@@@### CHANGED: removed unary operator on variable e so that
  // //###@@@### the assignment is just "e = f" (instead of the conditional
  // //###@@@### "e = f ? f : 1 << g"). This keeps the program well-defined:
  // //###@@@### f is 1, e becomes 1, h becomes 1, d becomes 1, and the
  // //###@@@### check "d != 1" remains false so abort is not called.
  e = f;
  int h = e;
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}