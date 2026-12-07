
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  unsigned short c = b;
  /* changed: inserted a goto statement in the statement body */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    {
      goto after_inner;
    after_inner:;  /* label for the goto */
      for (d = 0; d < 2; d++)
        if (f[c])
          break;
    }
  return 0;
}