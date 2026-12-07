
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
        /* CHANGED: inserted a loop that reuses variable a[0] and keeps it stable;
           runs exactly once since a[0] becomes 0 after the enclosing iteration
           guards it, so we bound it explicitly with a local counter condition */
        int d = 0;
        while (d < 1 && a[0] == 0)
        {
          a[0] |= 0;
          d++;
        }
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}