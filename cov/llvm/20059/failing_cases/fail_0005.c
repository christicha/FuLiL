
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
        d = d - 1;   /* changed: replaced postfix unary 'd--' with 'd = d - 1' (removed unary operator on d) */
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