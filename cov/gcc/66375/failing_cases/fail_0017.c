
int a;
int b;
int c;
int d[6];

int
main ()
{
  int n = 14;           /* NEW: variable holding the former constant 14 */
  c = 0;
  for (; a < n; a++)    /* CHANGED: constant 14 replaced by variable n */
    {
      int i = 0;
      for (; i < 6; i++)
      {
        d[i] = 11;
      }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) /* //###@@@### KEEP THIS LINE */
    __builtin_abort(); /* //###@@@### KEEP THIS LINE */

  return 0;
}