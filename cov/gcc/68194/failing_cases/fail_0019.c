
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a;
int c;
int d;
int e;
int g;
int h;
short f;

short
fn1 () 
{
  int j[2];
  for (; e; e++)
  {
    if (j[0])
    {
      for (;;)
	    { 
        ;
      }
    }
  }
  if (!g)
  {
    return f;
  }
}

int
main ()
{
  for (; a < 1; a++)
    {
      for (c = 0; c < 2; c++)
	{ 
	  d && (f = 0); 
	  h = fn1 (); 
	}
      /* CHANGED: inserted a goto statement (jump to label) and reused
         variable c as a loop counter within a new labeled block. */
      c = 0;
    loop_again:            /* label for goto */
      c++;
      if (c < 2)
	goto loop_again;   /* jump back, reusing variable c */
      printf ("%d\n", (char) f);    // //###@@@### KEEP THIS LINE
   } // //###@@@### KEEP THIS LINE
  
 return 0;
}