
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
        goto reset; // //###@@@### CHANGED: inserted goto
      }
    }
  goto done; // //###@@@### CHANGED: inserted goto
reset: // //###@@@### CHANGED: inserted label
  b = 0;
done: // //###@@@### CHANGED: inserted label
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}