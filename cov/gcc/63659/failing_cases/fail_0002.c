
int a;
int b;
int c;
int *d = &b;
int g;
int h;
int i;
unsigned char e;
char f;

int
main ()
{
  for (; a;)
  {
    for (a = 0; a; a++)
	  {
      for (; c; c++)
	    {
        ;
      }
    }
    if (i)
	  {
      break;
    }
  }
  char j = c;
  char k = -1;
  char l;
  l = g = j >> h;
  f = l == 0 ? k : k % l;

  /* ### CHANGED ### inserted a while loop that reuses variables c and a.
     Since a == 0 and c == 0 at this point (given the earlier loops never
     run with the default zero-initialized globals), this loop body never
     executes, but its presence changes the control-flow structure.
     To make the variant semantically different, we use a nonzero counter. */
  {
    int t = 1;      /* ### CHANGED ### reuse-loop counter */
    while (t)
    {
      t--;
      c++;          /* ### CHANGED ### reuse c (stays 1) */
      a += c;       /* ### CHANGED ### reuse a (stays 1) */
    }
  }

  e = 0 ? 0 : f;
  *d = e;

  if (b != 255)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}