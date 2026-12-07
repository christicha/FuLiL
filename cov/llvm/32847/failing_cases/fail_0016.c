
int printf (const char *, ...);

int a;
int b = -2;

/* New helper function: inserted into the loop body below. */
void helper (int *p, int val)
{
  *p += val;
}

int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      helper (&a, 0); /* inserted function call, reusing variable a (val 0 keeps semantics) */
      if (b > c || !c)
	{
	  printf ("0");
	  continue;
	}
      if (c < 0)
	    { 
        printf ("1\n");
      }
    }
  return 0;
}