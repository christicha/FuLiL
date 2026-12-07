
int a;

int
main ()
{
  int b = 0, d, e = 0, f[2] = { 0 };   /* changed: b = -1 -> b = 0 so index stays in range (no UB) */
  unsigned short c = -b;               /* changed: unary minus now applied to variable b instead of literal -1 */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}