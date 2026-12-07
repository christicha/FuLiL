
int a;
int b;
int c[1];
int d;
int e;
int f;

/* Added helper function to be called inside the loop body */
void
helper (void)
{
  a = 0; /* Reusing global variable a */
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
      c[b] = 0;
      helper (); /* //###@@@### INSERTED: function call in the statement body */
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