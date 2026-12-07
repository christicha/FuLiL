
int printf (const char *, ...);  // //###@@@### KEEP THIS LINE

int a, b, c = 1, d = 1, e;

// //###@@@### NEW: helper function that is inserted as a call in the statement body
int helper (int x)
{
  return x ^ 1;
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
      i = helper ((char) ((g - 120) ^ 1)); // //###@@@### CHANGED: inserted function call, reusing variables
      j = i > 97;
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