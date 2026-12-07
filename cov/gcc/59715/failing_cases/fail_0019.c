
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;





int
main ()
{
  int c;
  int one = 1; /* changed: replaced constant 1 with variable one in the ternary's false branch */
  if (!b)
    {
      b = a;
      c = a == 0 ? one : one % a; /* changed: replaced constant 1 with variable one */
      if (c)
	    {
        b = 0;
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}