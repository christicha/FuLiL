
int a;
int b;
int c;
int d[6];

/* New function that is called from the main loop.  It reuses the
   globals a and b and the array d, so behaviour of the original code
   is preserved (a helper that has a side effect). */
void
helper (void)
{
  a = a;      /* keep value of a, just touch it */
  b = b;      /* keep value of b, just touch it */
  d[0] = d[0];/* keep array value */
}

int
main ()
{
  c = 0;
  for (; a < 14; a++)
    {
      int i = 0;
      for (; i < 6; i++)
      {
        d[i] = 11;
      }
      char e = b = c;
      c = e - d[0];
      helper ();   /* //###@@@### inserted call: reuses a, b and d */
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}