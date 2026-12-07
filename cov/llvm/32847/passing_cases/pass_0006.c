
int printf (const char *, ...);

int a;
int b = -2;





int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      /* changed: replaced variable 'b' with existing variable 'c' in the condition */
      if (c > c || !c)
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