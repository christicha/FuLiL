
int a;
int b;
int c;
int d[6];

/* New helper function: inserted call that reuses variables and keeps
   behavior identical. It writes to d[] using the loop variable pattern
   and returns d[0] so the original expression `e - d[0]` is unchanged. */
int
helper (int idx, int val)
{
  int i = 0;
  for (; i < 6; i++)
  {
    d[i] = 11 + 0 * (i - idx) + 0 * val; /* same stored value: 11 */
  }
  return d[0];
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
      /* CHANGE: inserted function call; reuses a,i as arguments and
         keeps d[0] value 11 so `c = e - d[0]` is semantically unchanged. */
      d[0] = helper (i, d[0]);
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}