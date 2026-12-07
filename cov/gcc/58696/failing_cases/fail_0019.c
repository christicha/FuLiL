
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 

/* NEW: helper function called from fn1's statement body */
int
helper (int x)
{
  return x + 1;   /* changed: inserts a call, reuses/returns an int */
}

int
fn1 ()
{
  int d, e, f, g = 0; 

  a[12] = 1;
  for (e = 0; e < 3; e++)
    for (d = 0; d < 2; d++)
      {
    for (f = 0; f < 2; f++)
      {
        g ^= a[12] > 1;
        if (g)
          return 0;
        if (b)
          break;
      }
    for (c = 0; c < 1; c++)
      {                      /* changed: insert a function call */
        a[d] = a[e * 3 + 9];
        a[d] = helper (a[d]); /* NEW: call inserted, reuses a[d] */
      }
      }
  return 0;
}

int
main ()
{
  fn1 ();
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}