
int printf (const char *, ...); // //###@@@### KEEP THIS LINE
int a;
int c;
int d;
int e;
int g;
int h;
short f;
int two = 2; // //###@@@### NEW: variable replacing constant 2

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
      for (c = 0; c < two; c++)   // //###@@@### CHANGED: constant 2 -> variable two
	{ 
	  d && (f = 0); 
	  h = fn1 (); 
	}
      printf ("%d\n", (char) f);    // //###@@@### KEEP THIS LINE
   } // //###@@@### KEEP THIS LINE
  
 return 0;
}