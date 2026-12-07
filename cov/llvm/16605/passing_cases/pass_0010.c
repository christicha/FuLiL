
// this bug can not be reproduced, so changed to bug 17073
// VARIANT: added 'volatile' qualifier to the pointee type of 'f' (was 'int *f'), making it 'volatile int *f'.
// 'e' and 'b' (the objects 'f' points to) are updated to 'volatile int' so the pointer types match.

int a, d, g, i;
volatile int b, e;
volatile int *f = &b;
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
  volatile int **l = &f;
  *l = 0;
  for (; i < 1; i++)
    {
      if (i)
	goto lbl;
      if (foo (2, d || p))
	{
	  volatile int **m = &f;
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