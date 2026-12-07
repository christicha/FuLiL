
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;   /* CHANGED: removed the 'const' qualifier from 'c' */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c & 1])          /* index masked to stay within bounds (no UB) */
        break;
  return 0;
}