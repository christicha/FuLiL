
int printf (const char *, ...);

int a;
int b = -2;





int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      /* Changed: inserted a goto that jumps into the loop body, and added a label.
         Reuses variable a to branch, while preserving the original control flow. */
      if (a)
	goto check;
      check:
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