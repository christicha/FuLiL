
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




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
    /* inserted loop: a nested for-loop that runs a fixed number of times
       and reuses existing variables (b and c) without changing program semantics */
    for (b = 0; b < 1; b++)
    {
      c = c;
    }
    b = 0;
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}