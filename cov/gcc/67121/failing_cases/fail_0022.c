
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
      for (d = 1; d; d = 0)
	    {
       ;
      }
    }
  // //###@@@### CHANGED: replaced `fn1 (g >> 8 & 1);` with a goto-based loop
  // that computes the same index `i = g >> 8 & 1` and passes it to fn1,
  // reusing existing variables `d`, `i` (via new scope-safe reuse of `c`/`f`
  // is avoided; instead we reuse `d` and `f` already declared above).
  {
    // recompute the index into a reused variable; `f` is no longer needed here
    f = g >> 8 & 1;
    goto call_fn1;
  call_fn1:
    fn1 (f);
  }

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}