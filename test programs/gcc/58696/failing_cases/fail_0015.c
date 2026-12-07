
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 

/* New helper: performs the exact same read as the original inner
   assignment, but through a call so the value is now produced by
   a function invocation. */
int
get_val (int idx)
{
  return a[idx];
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
      a[d] = get_val (e * 3 + 9); /* CHANGED: use function call instead of direct array read */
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