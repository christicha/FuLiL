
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
      /* CHANGE: inserted a while loop that reuses variable i and writes d[] */
      i = 0;
      while (i < 6)          /* inserted loop */
        {
          d[i] = 11;         /* reused variable and array */
          i++;
        }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}