
int a;

int
main ()
{
  int b = -1, d, f[2] = { 0 };
  /* Changed: added 'volatile' qualifier to variable 'e' (loop counter) */
  volatile int e = 0;
  unsigned short c = b;
  for (; e < 3; e++)
    for (d = 0; d < 2; d++)
      if (a < 0)
    for (d = 0; d < 2; d++)
      if (f[c])
        break;
  return 0;
}