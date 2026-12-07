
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
    /* CHANGED: replaced constant 1 with variable b in e initialization */
    for (e = b; e >= 0; e--)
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