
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
      /* Added branch: reuse variables a and b without changing program semantics
         since a is 0 here and b is negative, the condition is false. */
      if (a > b && c != 0)
	{
	}
      if (c < 0)
	    { 
        printf ("1\n");
      }
    }
  return 0;
}