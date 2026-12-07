
int a;
int b;
int c;
int *d = &b;
int g;
int h;
int i;
int m = -1;  /* CHANGED: added variable to replace constant -1 */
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
  char k = m;  /* CHANGED: was 'char k = -1;', constant replaced by variable m */
  char l;
  l = g = j >> h;
  f = l == 0 ? k : k % l;
  e = 0 ? 0 : f;
  *d = e;

  if (b != 255)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}