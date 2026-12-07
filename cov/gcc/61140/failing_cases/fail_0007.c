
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
    // //###@@@### CHANGED: inserted a branch statement in the loop body reusing existing variables
    if (b == 0)
      {
        a[0] = a[0]; // no-op, reuses a and b without altering results
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}