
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
  e = a ? 0 : f;  /* CHANGED: replaced constant 0 (ternary condition) with variable a; a is provably 0 here (outer for exits with a==0 and inner for sets a=0), so semantics unchanged */
  *d = e;

  if (b != 255)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}