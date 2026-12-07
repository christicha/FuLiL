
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
      /* INSERTED: simple while loop reusing existing variables, has no
         effect on observable behavior (g is 0, so body never executes) */
      while (g)
      {
        h++;
        g--;
      }
      printf ("%d\n", (char) f);    // //###@@@### KEEP THIS LINE
   } // //###@@@### KEEP THIS LINE
  
 return 0;
}