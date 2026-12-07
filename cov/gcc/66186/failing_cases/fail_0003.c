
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
  /* Reuse integer 'e' to drive a bounded loop; keep 'a', 'b', 'c', 'd', 'f'
     otherwise untouched so the surrounding behavior is preserved. */
  for (e = 0; e < 2; e++)
    f[e] = e;
  return 0;
}