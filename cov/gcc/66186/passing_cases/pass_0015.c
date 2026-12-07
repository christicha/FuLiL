
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (c < 2 && f[c]) {   /* CHANGE: guard keeps f[c] in bounds (no UB) */
        /* CHANGE: inserted a branch statement reusing existing variables */
        if (d < e)
          f[c] = e;
        break;
      }
  return 0;
}