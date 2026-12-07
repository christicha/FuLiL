
int a;
int b;
int c;
int d = 1;
short e = 1;   // changed: added 'short' modifier to variable 'e'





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