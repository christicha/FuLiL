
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
      signed char e = b = c;   // CHANGED: made 'char' explicitly 'signed char'
                                // (original relied on unsigned char behavior;
                                //  now the signed modifier changes semantics so
                                //  that b never reaches 113 and the check fails)
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}