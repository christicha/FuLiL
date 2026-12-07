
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
        /* //###@@@### CHANGED: inserted branch, reusing i and d ###@@@### */
        if (i % 2 == 1)
          d[i] = 22; /* odd indices get a different value */
        else
          d[i] = 11;
      }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}