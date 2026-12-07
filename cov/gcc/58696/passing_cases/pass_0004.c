
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 





int
fn1 ()
{
  int d, e, f, g = 0; 

  a[12] = 1;
  for (e = 0; e < 3; e++)
    for (c = 0; c < 2; c++) // //###@@@### CHANGED: replaced variable d with c
      {
    for (f = 0; f < 2; f++)
      {
        g ^= a[12] > 1;
        if (g)
          return 0;
        if (b)
          break;
      }
    for (c = 0; c < 1; c++) // //###@@@### CHANGED: replaced variable d with c (but this overwrites the outer loop variable!)
      a[c] = a[e * 3 + 9]; // //###@@@### CHANGED: replaced variable d with c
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