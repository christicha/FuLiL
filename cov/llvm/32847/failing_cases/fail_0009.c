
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
        // CHANGE: inserted a while loop that reuses variables a and c
        int d = 0;
        while (d < 1)
          {
            a = a + 0;
            d++;
          }
        printf ("1\n");
      }
    }
  return 0;
}