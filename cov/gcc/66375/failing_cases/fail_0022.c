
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
      // ### CHANGED: inserted a goto inside the inner loop body
      // to skip the assignment d[i] = 11 on some iterations,
      // while still reusing the existing variables.
      for (; i < 6; i++)
      {
        if (i == 3)
          goto skip_assign;
        d[i] = 11;
      skip_assign:
        ;
      }
      char e = b = c;
      c = e - d[0];
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}