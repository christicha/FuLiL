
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
      h = (a ? a % a : 0);   /* replaced variable d with a in the condition */
      c &= h;
    }
}

int
main ()
{
  fn1 ();
  return 0;
}