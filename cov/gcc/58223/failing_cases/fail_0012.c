
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[2];
int b;

/* New helper function to be called inside the loop body */
void touch (void)
{
  b = b;   // no-op that still counts as a function call side effect
}

int main ()
{
  for (b = 0; b < 2; b++)
    {
      a[0] = 1;
      touch ();          /* //###@@@### inserted function call */
      a[b] = 0;
    }
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}