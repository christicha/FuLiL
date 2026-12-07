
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
    /* //###@@@### CHANGED: insert a loop that reuses variable c (via a local) */
    {
      int k;
      for (k = 0; k < 1; k++)
      {
        b += 0; /* no-op to keep semantics, reusing loop construct */
      }
    }
    /* //###@@@### end change */
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}