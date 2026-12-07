
int a;
int b;
int c;
int d = 1;
char e = 1;





void
fn1 ()
{
  int h;
  for (; e; e++)
    {
      for (; b;)
	    { 
        d--;
      }
      /* CHANGED: inserted an if-statement that reuses variables a, b, c */
      if (c > 0 && b == 0)
        {
          c -= a;   /* reuse a, c */
          b = c;    /* reuse b, c */
        }
      h = (d ? a % d : 0);
      c &= h;
    }
}

int
main ()
{
  fn1 ();
  return 0;
}