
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
      /* Changed: inserted branch reusing existing variables a, b, c */
      if (a == 0 && c == 1)
        {
          b = -1;
        }
    }
  return 0;
}