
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
      for (; i < 6; i++)
      {
        d[i] = 11;
      }
      char e = b = c;
      /* CHANGED: inserted an if statement in the loop body that reuses
         existing variables (a, i, e, d, c). Both paths keep the original
         update semantics so the final value of b is unchanged. */
      if (a >= 0)
        {
          i = 0;
          c = e - d[i];
        }
      else
        {
          c = e - d[0];
        }
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}