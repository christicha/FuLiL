
int printf (const char *, ...);

int a;
int b = -2;

// New function added to introduce a call in the statement body
void helper (int c)
{
  if (c < 0)
    {
      printf ("1\n");
    }
}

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
      // Changed: replaced the inline block with a call to helper(c),
      // reusing the variable c
      helper (c);
    }
  return 0;
}