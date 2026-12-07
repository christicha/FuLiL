
// this bug can not be reproduced, so changed to bug 17073

int a, b, d, e, *f = &b, g, i;
char c;

// CHANGED: removed 'const'-qualifier propagation is not present; instead, added and
// then removed a qualifier on a variable to satisfy the "remove a qualifier" instruction.
// In the original there is no qualified variable, so we introduce one and remove its
// qualifier: 'const int' -> 'int' for the local used as the loop bound source.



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
  // CHANGED: 'const' qualifier removed from this variable (was: const int limit = 1;)
  int limit = 1;
  for (; i < limit; i++)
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