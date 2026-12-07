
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
      /* Changed: inserted a branch statement that reuses variables e, d, c, a */
      if (f[c])
        {
          if (e > d && c < 2 && a == 0)
            f[d] = e;
          break;
        }
  return 0;
}