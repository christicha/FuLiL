
int a;
int b;
int c;
int d[6];

/* New helper function: called inside the loop body.
   It reuses existing globals to refresh d[] and returns a char
   derived from c, mimicking the original e = b = c semantics. */
char refresh_and_get(int *arr, int val)
{
  int k;
  for (k = 0; k < 6; k++)
    arr[k] = 11;
  return (char)val;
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
      /* CHANGED: replaced `char e = b = c;` with a function call that
         reuses d[] and c; b is still assigned c before the call, and the
         returned char is assigned to e. */
      b = c;
      char e = refresh_and_get(d, c);
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}