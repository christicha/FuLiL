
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

/* New function: returns an int; used to introduce a function call
   in the loop statement body. */
int
baz (int x)
{
  return x + 2;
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
	/* CHANGED: inserted a function call in the statement body
	   and reused existing variables (d and c). */
	d = baz (d);
	c = c + d;
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}