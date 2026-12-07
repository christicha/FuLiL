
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
        /* CHANGED: inserted a while loop that reuses variables d and b.
           This executes additional iterations for each outer b-iteration,
           changing the observable side effects (d decremented further)
           and hence alters program behavior (semantically in-equivalent). */
        while (b > d)
          {
            d--;
            b--;
          }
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