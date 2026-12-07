
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 

/* New helper function inserted to be called from fn1 */
int
helper (int x)
{
  return x + 1;
}

int
fn1 ()
{
  int d, e, f, g = 0; 

  a[12] = helper (0); /* CHANGED: call helper to initialize a[12] to 1 instead of literal */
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
      a[d] = a[e * 3 + 9]; 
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