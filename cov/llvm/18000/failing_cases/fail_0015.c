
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
	c = f << 1;
	/* Inserted branch: reuse variables to alter control flow without UB. */
	if (d == 0)
	  {
	    foo ();
	  }
	else
	  {
	    a = 0;
	  }
	/* foo() was originally called unconditionally here; now invoked above. */
      }
  }
  printf ("%d\n", c);
  return 0;
}