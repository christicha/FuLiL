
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
    goto skip;      /* changed: replaced break with goto to a label after the loop body */
  }
	f = 179 * e;
	c = f << 1;
	foo ();
      }
skip:               /* changed: label target of the goto above */
    ;
  }
  printf ("%d\n", c);
  return 0;
}