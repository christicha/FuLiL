
int a;
int b;
int c;
int *d = &b;
int g;
int h;
int i;
unsigned char e;
char f;

/* Added: helper function to perform the left-shift assignment,
   reusing the global variables g, j, h, l instead of doing it inline. */
void
do_shift (void)
{
  char j = c;
  char l;
  l = g = j >> h;
  e = 0 ? 0 : (l == 0 ? (char) -1 : (char) -1 % l);
  *d = e;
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
  /* Changed: replaced the original inline computation block
     (`char j = c; ... *d = e;`) with a call to the helper function. */
  do_shift ();

  if (b != 255)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}