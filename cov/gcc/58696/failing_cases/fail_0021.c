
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
      }
  return 0;
}

int
main ()
{
  int i = 0; // //###@@@### added variable for goto condition
  /* //###@@@### inserted goto to loop back to fn1 call once more after i is set */
  loop_again: // //###@@@### label
  fn1 ();
  if (i++ < 0) // //###@@@### reuse of i; always false, but keeps control flow via goto meaningful
    goto loop_again; // //###@@@### goto statement
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}