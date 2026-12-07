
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
        goto reset; // //###@@@### CHANGED: replaced direct assignment with a goto
      }
      goto done; // //###@@@### CHANGED: skip the reset label when c is false
    reset: // //###@@@### CHANGED: label to clear b
      b = 0;
    done: ; // //###@@@### CHANGED: label to jump past reset
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}