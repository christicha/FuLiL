
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 

// //###@@@### Added helper function
void update (void)
{
  a[0] &= 1;
  b = 0;
}

int
main ()
{
  for (; c < 1; c++)
  {
    if (a[0])
      {
        // //###@@@### Replaced original statements with a function call
        update ();
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}