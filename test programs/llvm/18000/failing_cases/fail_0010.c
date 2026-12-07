
int printf (const char *, ...);

int a;
int b;
int c;
int d;
char e;
int limit = 1;   /* NEW: variable replacing the constant 1 in the loop condition */

void
foo ()
{
  a = 0;
}

int
main ()
{
  unsigned char f;
  for (; b < limit; b++)   /* CHANGED: 1 replaced by variable 'limit' (initialized to 1) */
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
	foo ();
      }
  }
  printf ("%d\n", c);
  return 0;
}