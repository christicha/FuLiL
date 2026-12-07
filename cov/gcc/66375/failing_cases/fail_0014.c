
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
      /* INSERTED: extra while loop that reuses i and d without altering the final result */
      i = 0;
      while (i < 6)
      {
        d[i] = d[i] - 1 + 1; /* no-op on value, keeps d[i] == 11 */
        i++;
      }
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}