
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
  // CHANGED: inserted a bounded while loop that reuses existing variables
  // and keeps behavior defined (no dereference of null f, no overflow).
  int k = 0;
  while (k < 3)
    {
      a = k;          // reuse a
      d = a + 1;      // reuse d
      e = d * 2;      // reuse e
      k++;
    }

  bar (&c == (void *)&a);
  return 0;
}




/*
int a = -1;
int b;

unsigned int foo (int p) {  return p; }

int main ()
{
  if ((b = 1 % foo (a)) > a)
  {
    return 0;
  }
  return 1;
}
*/