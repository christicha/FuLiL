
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
      // CHANGED: inserted a while loop that reuses existing variables (d, e, h)
      // to add bounded work before computing h, keeping the rest of the code the same.
      while (e < 3 && d > -100)
        {
          h = d;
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