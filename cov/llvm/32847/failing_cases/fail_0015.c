
int printf (const char *, ...);

int a;
int b = -2;

/* added helper function */
int helper (int x, int y)
{
  /* reuse variables: returns y - x, exercising the values passed in */
  int r = y - x;
  return r;
}

int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      /* inserted function call reusing c and b */
      helper (c, b);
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