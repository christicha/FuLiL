
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;
int rem = 0; /* added: global variable used to replace the constant 1 */





int
main ()
{
  int c;
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : rem % a; /* changed: constant 1 in "1 % a" replaced by variable rem */
      if (c)
	    {
        b = 0;
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}