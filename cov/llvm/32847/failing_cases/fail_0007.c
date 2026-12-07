
int printf (const char *, ...);

int a;
int b = -2;





int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      // CHANGED: replaced `b > c` with `a > c` (b is replaced by existing variable a)
      if (a > c || !c)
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