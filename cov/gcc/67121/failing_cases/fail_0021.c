
int a[6];
int b;
int c = 226;
int d;
int e;
int f;
char g;

void
fn1 (int p1)
{
  b = a[p1];
}

int
main ()
{
  a[0] = 1;
  for (f = 0; f < 9; f++)
    {
      char h = c;
      int i = 1;
      /* //###@@@### CHANGE: inserted an if branch that reuses variables h and i.
         When f is even, we modify h before computing g, which changes the
         resulting value of g, e, and ultimately b. This makes the program
         behaviorally different from the original. */
      if ((f & 1) == 0)
        {
          h = (char) (h + i);   /* reuse h and i: alter the sign/value of h */
        }
      g = h < 0 ? h : h >> i;
      e = g;
      for (d = 1; d; d = 0)
        {
          ;
        }
    }
  fn1 (g >> 8 & 1);

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}