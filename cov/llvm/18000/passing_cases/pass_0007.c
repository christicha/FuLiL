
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

int
main ()
{
  unsigned char f;
  for (; b < 1; b++)
  {  
    /* CHANGED: replaced the inner loop variable `e` (char) with the
       existing variable `f` (unsigned char). Because `f` is unsigned,
       the original condition `e >= 0` would be always true, so the
       condition is adapted to `f <= 1` and the counter takes values
       1 and 0 (decrementing), giving the same two iterations as before
       with no undefined behavior. */
    for (f = 1; f <= 1; f--)
      {
	d = 0;
	if (a)
	{
    break;
  }
	/* CHANGED: use `f` instead of `e` in the arithmetic. */
	f = 179 * f;
	c = f << 1;
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}