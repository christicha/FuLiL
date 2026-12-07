
int printf (const char *, ...);

int a;
int b;
int c;
int d;
char e;


void
foo ()
{
  a = 0;
}

/* New helper function: called from foo() and sums two values.
   It reuses the existing global: reads 'a' and writes the result back. */
void
bar (int x)
{
  a = a + x;
}

int
main ()
{
  unsigned char f;
  for (; b < 1; b++)
  {
    for (e = 1; e >= 0; e--)
      {
	d = 0;
	if (a)
	{
    break;
  }
	f = 179 * e;
	c = f << 1;
	foo ();
	bar (d); /* CHANGED: inserted a function call in the statement body */
      }
  }
  printf ("%d\n", c);
  return 0;
}