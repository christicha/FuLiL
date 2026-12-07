
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a;
int c;
int d;
int e;
int g;
int h;
short f;

/* New helper function (added). Returns a short used to perturb `f`. */
short
helper (short x)
{
  short r = x;
  r = (short) (r + 1);   /* only arithmetic on short, no UB */
  return r;
}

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
  return 0;  /* added: avoid falling off end (no UB) */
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
	  /* CHANGED: insert a function call in the statement body,
	     reusing variable `f` (and `h`). */
	  f = helper (f);
	  h = (int) f;
	}
      printf ("%d\n", (char) f);    // //###@@@### KEEP THIS LINE
   } // //###@@@### KEEP THIS LINE
  
 return 0;
}