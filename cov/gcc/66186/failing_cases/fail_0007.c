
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
  /* Added a while loop that reuses e and c, bounded to avoid infinite
     iteration and any undefined behavior. */
  while (e < 6)
    {
      e = e + (c == 0 ? 1 : 1);
    }
  return 0;
}