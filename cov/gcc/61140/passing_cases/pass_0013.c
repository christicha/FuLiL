
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[1] = { 1 };
int b = 1;
int c; 

/* New helper function to be called inside the loop body.
   It reuses the global variables a, b, and c (all declared above). */
void
update (void)
{
  if (a[0])
    {
      a[0] &= 1;
      b = 0;
    }
}

int
main ()
{
  for (; c < 1; c++)
  {
    update (); /* //###@@@### CHANGED: inserted function call in the statement body */
  }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}