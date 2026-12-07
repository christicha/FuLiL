
int printf (const char *, ...);

int a;
int b = -2;





int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      if (b > c || !c)
	{
	  printf ("0");
	  continue;
	}
      if (c < 0)
	    { 
        printf ("1\n");
      }
      /* Added: a loop reusing existing variables a, b, c.
         It iterates over a temporary counter, and its body is trivial. */
      {
        int i = 0;
        while (i < 2)
          {
            c = c + 0;   /* reuse c, no semantic effect */
            i++;
          }
      }
    }
  return 0;
}