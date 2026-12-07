
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

int a, b, c = 1, d = 1, e;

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
      /* CHANGED: added a branch statement reusing variable `a` to steer
         control flow without altering the observable behavior. */
      if (a)
	{
	  j = j; /* keep j live; no change to value */
	}
      else
	{
	  a = a; /* keep a live; no change to value */
	}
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