
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 





int
fn1 ()
{
  int d, e, f, g = 0; 
  int v = 2; /* CHANGED: new variable replacing constant 1 in assignment below */

  a[12] = v; /* CHANGED: was a[12] = 1; constant 1 replaced with variable v (value 2) */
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