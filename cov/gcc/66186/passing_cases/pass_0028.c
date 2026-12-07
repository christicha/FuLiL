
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
  /* Inserted a while loop that reuses existing variables (b, d, f, c).
     It runs a bounded number of iterations (b+1 <= 0 iterations since b = -1,
     but the guard also uses d and f to touch existing variables). */
  b = 0;
  while (b < 2)
  {
    if (f[c])
      b++;
    else
    {
      d = b;
      b++;
    }
  }
  return 0;
}