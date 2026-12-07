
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
      c = a == 0 ? 1 : 1 % a;
      if (c)
	    {
        b = 0;
        /* changed: insert a goto statement inside this body, reusing variable c */
        c = 0;
        if (c == 0)
          goto after_b;
      }
    }
after_b:
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}