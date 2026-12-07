int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 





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
      a[d] = a[e * 3 + 9]; 
    /* CHANGED: inserted a while loop that reuses variable f to
       increment a[d] after the assignment above, changing the
       final value of a[0] (semantic in-equivalence). */
    f = 0;
    while (f < 1)
      {
        a[d]++;
        f++;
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