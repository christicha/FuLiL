
int a;
int b;
int c;
volatile int d = 1;   /* changed: added 'volatile' qualifier to d */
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