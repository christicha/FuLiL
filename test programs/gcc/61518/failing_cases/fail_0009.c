
int a;
int b;
int c[1];
int d;
int e;
int f;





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
      c[b] = 0;
    }
}

/* Added helper function to be called in statement body */
void
helper (void)
{
  /* reuse existing variables */
  if (c[0] == 0)
    f = f;
}

int
main ()
{
  int i;
  for (i = 0; i < 1; i++)
    {
      helper ();  /* inserted function call in statement body */
    }

  fn1 ();

  if (e != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}