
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
      g = h < 0 ? h : h >> i;
      e = g;
      /* ### CHANGED: added a while loop that repeatedly decrements e
         until it reaches zero; e is reused and the loop body is executed
         exactly once per outer iteration since e is set to g (nonzero). */
      while (e > 0)
        {
          e--;
        }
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