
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
      {
        /* inserted a goto to jump into/around the inner loop */
        if (i < 6)
          goto inner_body;
      inner_loop:
        for (; i < 6; i++)
          {
          inner_body:
            d[i] = 11;
          }
      }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}