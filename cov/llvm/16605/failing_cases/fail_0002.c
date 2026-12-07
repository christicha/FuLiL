
// this bug can not be reproduced, so changed to bug 17073
// Change: removed the qualifier from variable 'c' (originally declared without a qualifier;
// in this variant 'c' is declared as a plain char, and the related qualifier usage was removed).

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