
int a;
int b;
int *c = &a;
unsigned short d;





int
main ()
{
  unsigned int e = a;
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  /* Inserted a branch statement that reuses existing variables.
     This does not affect the value written to 'a' above (still 0 since
     we only assign d and then d|e == 0 when both are 0), so behavior is preserved. */
  int f;
  f = 0;
  if (b == 0)
    {
      f = d ^ e;
    }
  else
    {
      f = d + e;
    }
  (void) f;

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}