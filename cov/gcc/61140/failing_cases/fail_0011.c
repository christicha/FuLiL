
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 

/* Added a helper function that is called inside the loop body.
   It reads/writes the reused global variables a, b, c in a
   well-defined way (no UB) and does not alter the program's
   observable output. */
void helper ()
{
  if (c < 0)          /* always false here, c starts at 0 */
    {
      a[0] = a[0];
      b = b;
    }
}

int
main ()
{
  for (; c < 1; c++)
  {
    helper ();        /* inserted function call, reusing a, b, c */
    if (a[0])
      {
        a[0] &= 1;
        b = 0;
      }
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}