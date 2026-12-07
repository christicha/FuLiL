
int a;
int b;
int c;
int *d = &b;
int g;
int h;
int i;
unsigned char e;
char f;

/* New function that reuses existing global variables */
void
mutate_helper (void)
{
  /* reuse g, h, c and l-like locals conceptually via globals */
  if (g)
  {
    h = h + 1;
  }
  else
  {
    c = c + 1;
  }
  g = 0;
}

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
  e = 0 ? 0 : f;
  *d = e;

  /* //###@@@### CHANGED: inserted a function call in the statement body */
  mutate_helper ();

  if (b != 255)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}