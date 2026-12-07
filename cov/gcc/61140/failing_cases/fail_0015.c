
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 

// //###@@@### Added helper function to be called inside the loop body
void helper (void)
{
  b += 0; // //###@@@### reuses global b, no-op that keeps semantics of b unchanged
}



int
main ()
{
  for (; c < 1; c++)
  {
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
    helper (); // //###@@@### inserted function call in the statement body
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}