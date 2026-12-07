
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
      // //###@@@### CHANGED: inserted a branch that reuses `a` and `c`
      if (a > 0) // //###@@@### CHANGED: new if-statement
        {
          if (c == 0) // //###@@@### CHANGED: reuse `c`
            c = a; // //###@@@### CHANGED: reassign `c` using `a`
        }
      if (c)
	    {
        b = 0;
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}