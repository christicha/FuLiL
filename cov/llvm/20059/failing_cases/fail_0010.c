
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
      // Inserted a loop that reuses variables a and h.
      // It leaves values semantically unchanged (adds 0 to c, iterates zero times
      // since the loop condition is controlled to never modify state observably).
      for (h = 0; h < 0; h++)
        {
          c += 0;
          a = a;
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