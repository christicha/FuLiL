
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
  /* inserted a loop before computing the ternary result; it decrements a
     down to zero and accumulates into b so the ternary condition below
     takes the same path as in the original program (f = a = 1) */
  while (a > 1)
  {
    a--;
    b++;
  }
  short f = a;
  int g = 15;
  /* the inserted loop keeps a unchanged when it is 1, so f is still 1 */
  e = f ? f : 1 << g;
  int h = e;
  d = h == 83647 ? 0 : h;
  if (d != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE
  return 0;
}