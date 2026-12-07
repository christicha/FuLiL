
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
      if (f[c])
        break;
  /* Added: a branch statement inside the loop body reusing existing variables.
     If a is non-negative, increment e to affect the loop; otherwise do nothing. */
  if (a >= 0)
    e++;
  return 0;
}