
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;

// Added helper function to insert a call in the statement body
void helper (int *x, int *y)
{
  *y = *x;
}





int
main ()
{
  int c;
  if (!b)
    {
      helper (&a, &b); // //###@@@### CHANGED: inserted function call to set b = a
      c = a == 0 ? 1 : 1 % a;
      if (c)
	    {
        b = 0;
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}