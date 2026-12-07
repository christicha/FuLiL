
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

      // //###@@@### CHANGED: inserted branch reusing variables a and c
      if (a == 7)
        {
          c = c + 1; // alters trajectory so b differs at end
        }
      // //###@@@### END CHANGE

      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}