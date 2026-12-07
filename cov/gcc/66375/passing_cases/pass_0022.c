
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
      /* Inserted branch: same-operation tweak via if so the variant is
         still well-defined and exercises the inserted statement. */
      if (a >= 0) /* a is always >= 0 here, condition is always true */
        e = (char)(e - d[0]);
      c = e;
    }

  if (b != 113) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE

  return 0;
}