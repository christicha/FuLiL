
int a;

int
main ()
{
  int b = -1, d, e = 0, f[2] = { 0 };
  volatile unsigned short c = b;   /* variant: qualifier changed on 'c' (volatile added; original had none to remove) */
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}