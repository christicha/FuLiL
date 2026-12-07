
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
          goto done; // //###@@@### CHANGED: inserted goto instead of 'return 0;'
        if (b)
          break;
      }
    for (c = 0; c < 1; c++)
      a[d] = a[e * 3 + 9]; 
      }
done: // //###@@@### CHANGED: label for the goto statement
  return g; // //###@@@### CHANGED: reuse variable g so the goto target has an effect
}

int
main ()
{
  fn1 ();
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}