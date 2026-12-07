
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
	/* CHANGED: inserted branch that reuses variables and alters behavior */
	if (b == 0 && e == 1)
	{
	  a = 1;      /* forces the next `if (a)` to break out of inner loop */
	  d = 1;      /* side effect on d */
	}
	f = 179 * e;
	c = f << 1;
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}