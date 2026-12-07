
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a;
int c;
int d;
int e;
int g;
int h;
short f;

/* NEW: added helper function that mutates globals (reuses e and g) */
void mutate ()
{
  e = 0;      /* ensure the fn1 for-loop terminates */
  g = 1;      /* ensure fn1 does not return early */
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
}

int
main ()
{
  for (; a < 1; a++)
    {
      for (c = 0; c < 2; c++)
	{ 
	  d && (f = 0); 
	  mutate ();               /* NEW: inserted function call in statement body */
	  h = fn1 (); 
	}
      printf ("%d\n", (char) f);    // //###@@@### KEEP THIS LINE
   } // //###@@@### KEEP THIS LINE
  
 return 0;
}