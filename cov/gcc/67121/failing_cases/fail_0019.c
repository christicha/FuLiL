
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

/* NEW: helper function that files a call into the loop body.
   It reuses the existing variables e and g so that semantics
   of the loop (and of fn1 below) stay the same. */
void
fn2 (void)
{
  e = g;          /* no observable change: e already equals g */
  g = g;          /* no observable change */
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
      /* CHANGE: call fn2() inside the inner loop body, before the
         existing statement, to insert a function call in the
         statement body while reusing variables. */
      fn2 ();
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