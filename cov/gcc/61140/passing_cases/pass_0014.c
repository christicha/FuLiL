
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 

// //###@@@### Added helper function (used via a call inserted into the loop body)
void reset_a (void)
{
  a[0] &= 1;
}

int
main ()
{
  for (; c < 1; c++)
  {
    if (a[0])
      {
        // //###@@@### Changed: replaced direct 'a[0] &= 1;' with a function call
        reset_a ();
        b = 0;
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}