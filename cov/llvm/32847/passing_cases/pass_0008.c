
int printf (const char *, ...);

int a;
int b = -2;





int main ()
{
  for (; a < 1; a++)
    {
      int c = ~b;
      /* Inserted a loop that reuses variable c and a dummy counter */
      int d = 0;
      while (d < 1)
	{
	  d++;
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
    }
  return 0;
}