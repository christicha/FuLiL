
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c;

// //###@@@### Added a helper function that copies one array element to another.
// //###@@@### It reuses the existing global array 'a' and the loop-related global 'c',
// //###@@@### so a function call can be inserted inside fn1's statement body.
void
copy_elem (int dst, int src)
{
  c = a[src];   // //###@@@### reuse global variable 'c'
  a[dst] = c;   // //###@@@### then store into destination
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
      copy_elem (d, e * 3 + 9); // //###@@@### replaced direct de-referenced assignment with a function call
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