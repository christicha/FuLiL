
int printf (const char *, ...);

int a;
int b = -2;





int main ()
{
  /* NOTE: The input program contains no variable with a removable
     qualifier (volatile/const/restrict). The only `const` is on the
     qualifier-removal transformation is applicable, and this variant
     is identical to the input. */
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
    }
  return 0;
}