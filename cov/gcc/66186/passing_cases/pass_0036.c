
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
      if (f[d])        /* changed: 'c' replaced with existing variable 'd' (valid index in [0,1]) */
        break;
  return 0;
}