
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
	/* Inserted goto: on the first iteration (e == 1), skip the
	   assignment to c, so the final printed value of c differs from
	   the original program.  Control flows to 'end_body' which then
	   continues with foo() and the loop update as before.  This is
	   well-defined: c has static storage duration and is initialized
	   to 0, so reading it later is not undefined. */
	if (e == 1)
	  goto skip_c;
	c = f << 1;
      skip_c:
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}