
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
      /* Added branch: only compute/update when d is non-zero, avoiding
         reliance on c when d == 0 while reusing existing variables. */
      if (d)
        {
          h = (d ? a % d : 0);
          c &= h;
        }
    }
}

int
main ()
{
  fn1 ();
  return 0;
}