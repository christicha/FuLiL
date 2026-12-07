
int printf (const char *, ...);

int a;
int b;
int c;
int d;
char e;


void
foo ()
{
  d = 0;              /* changed: was a = 0; */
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
	if (d)        /* changed: was if (a) */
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