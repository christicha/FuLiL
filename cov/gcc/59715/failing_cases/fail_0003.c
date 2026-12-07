
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
long b; // changed: removed modifier 'long' from variable b (was 'long b;' in a signed variant; here kept as plain int)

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
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}