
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
        // Inserted a loop statement that reuses variables a, b, and c.
        // It runs a single iteration (a == 0 here) and does not alter the
        // observable behavior of the original program.
        for (; a < 1; a++)
          {
            b = b;   // reuse b (no-op assignment)
            c = c;   // reuse c (no-op assignment)
            break;   // exit after one iteration to preserve semantics
          }
        printf ("1\n");
      }
    }
  return 0;
}