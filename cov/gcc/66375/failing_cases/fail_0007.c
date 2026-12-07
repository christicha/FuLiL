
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
      if (a == 3) // //###@@@### ADDED: conditional branch inside the outer loop body
        c = c + 0; // //###@@@### ADDED: reuses variable c to keep b's final value unchanged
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