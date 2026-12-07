
int a;
int b;
int c[1];
int d;
int e;
int f;

/* Added helper function to insert a function call in the loop body */
void
helper (int *x)
{
  *x = *x + 1;
}

void
fn1 ()
{
  for (; d < 1; d++)
    {
      if (b) 
	{
	  a = e++ && f; 
	  b = f; 
	}
      helper (&f);          /* Added: function call in statement body reusing variable f */
      c[b] = 0;
    }
}

int
main ()
{
  fn1 ();

  if (e != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}