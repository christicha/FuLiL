
int a;
int b;
int c;
int d[6];

int
main ()
{
  c = 0;
  for (; a < 14; a++)
    {
      int i = 0;
      /* CHANGED: inserted a nested while loop that reuses the loop variable i
         to recompute d[i] starting from its current value (0 initially).
         i ends at 6 as before, so the subsequent loop body is unchanged in effect. */
      while (i < 6)
      {
        d[i] = 11;
        i++;
      }
      for (; i < 6; i++)
      {
        d[i] = 11;
      }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}