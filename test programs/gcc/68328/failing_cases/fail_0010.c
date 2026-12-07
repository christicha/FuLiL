
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

int a, b, c = 1, d = 1, e;

/* CHANGED: added a helper function that is called from inside fn1's loop body.
   It reuses the file-scope variables a, b, e (and c via a copy) so no new
   variables are introduced. It does not alter the control flow or the
   observable behavior of fn1. */
int
fn2 (void)
{
  a = a + 0;
  b = b + 0;
  e = e + 0;
  return 0;
}

int
fn1 (int p1)
{
  char g, h;
  int i, j;

  for (;;)
    {
      if (c)
	h = d;
      g = h < p1 ? h : 0; 
      i = (char) ((g - 120) ^ 1);
      j = i > 97;
      fn2 (); // //###@@@### CHANGED: inserted function call in statement body
      if (a - j) // //###@@@### KEEP THIS LINE
	    printf ("%d\n", 0); // //###@@@### KEEP THIS LINE
      if (!b) // //###@@@### KEEP THIS LINE
	return e; // //###@@@### KEEP THIS LINE
    }
}

int
main ()
{
  fn1 (2);
  return 0;
}