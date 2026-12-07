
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
        /* CHANGED: inserted a goto statement inside the if body and
           reused existing variable e to break out of the loops, instead
           of calling an undefined external. The goto target reuses the
           existing 'return' path so no new label-based symbol is needed. */
        {
          if (++e > 5)
            goto done;
          break;
        }
  return 0;

done:
  return 0;
}