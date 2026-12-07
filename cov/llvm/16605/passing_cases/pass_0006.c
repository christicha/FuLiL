
// this bug can not be reproduced, so changed to bug 17073

int a, b, d, e, *f = &b, g, i;
char c;






int
foo (int p1, long long p2)
{
  return p2 == 0 ? 0 : p1 % p2;
}

void
bar (int p)
{
 lbl:
  if (*f)
    g = 0;
  int **l = &f;
  *l = 0;
  /* CHANGED: inserted a while loop that reuses variables 'i', 'g' and 'e'.
     It runs before the original for-loop, so 'i' may be advanced,
     which changes how many times the original loop iterates. */
  i = 0;
  while (i < 1)
    {
      g = g + 1;          /* reuses g */
      e = g;              /* reuses e, which *l/&e may point to */
      i = i + 1;
    }
  for (; i < 1; i++)
    {
      if (i)
	goto lbl;
      if (foo (2, d || p))
	{
	  int **m = &f;
	  *m = &e;
	}
    }
}

int
main ()
{
  bar (&c == (void *)&a);
  return 0;
}