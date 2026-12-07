
int a;
int b;
int c;
unsigned int d = 1;   /* changed: removed implicit signed modifier from d (now unsigned); d-- wraps to huge value instead of negative, altering behavior */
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