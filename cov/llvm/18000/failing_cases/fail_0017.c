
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
    /* CHANGED: removed the postfix unary `--` operator applied to `e`
       (original: `e--`) and replaced it with the compound assignment
       `e -= 1`. This keeps the loop terminating with defined behavior
       (e goes 1 -> 0 -> -1, exiting when e >= 0 fails). */
    for (e = 1; e >= 0; e -= 1)
      {
	d = 0;
	if (a)
	{
    break;
  }
	f = 179 * e;
	c = f << 1;
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}