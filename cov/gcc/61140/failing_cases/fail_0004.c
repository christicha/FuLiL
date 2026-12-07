
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 




int
main ()
{
  for (; c < 1; c++)
  {
    /* inserted branch before the existing if: reuse variables a[0] and c */
    if (a[0] > c)          /* //###@@@### inserted branch statement */
      c += 0;              /* //###@@@### no-op, keeps c unchanged, no UB */
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}