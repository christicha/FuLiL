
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
    for (e = 1; e >= 0; e--)
      {
	d = 0;
	if (a)
	{
    break;
  }
	/* CHANGED: inserted a loop that reuses existing variables (c, f, d).
	   It overwrites c after the original assignment below computes it,
	   so the final printed value of c differs from the original program. */
	for (d = 0; d < 2; d++)
	{
	  f = 179 * e;
	  c = f << 1;
	  c = c + 1;
	}
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}