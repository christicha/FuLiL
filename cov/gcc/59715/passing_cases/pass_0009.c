
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;





int
main ()
{
  int c;
  if (!b)
    {
      b = a;
      /* changed: replaced the constant 1 in the conditional expression with
         variable a (a is 2, so a == 0 is false and the else branch a % a
         yields 0), preserving the original control flow */
      c = a == 0 ? a : a % a;
      if (c)
	    {
        b = 0;
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}