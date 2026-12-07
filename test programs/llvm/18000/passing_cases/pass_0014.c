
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
	f = 179 * e;
	/* Changed: inserted a branch statement that reuses variables (d, a) */
	if (f != 0 && d == 0)
	  {
	    a = f;
	    d = 1;
	  }
	c = f << 1;
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}