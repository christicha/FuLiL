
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
  /* inserted a while loop reusing variables e and d;
     it runs a bounded number of times and does not modify
     any of the variables used by the loops above */
  e = 0;
  while (e < 2)
    {
      d = e;
      e++;
    }
  return 0;
}