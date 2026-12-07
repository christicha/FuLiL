
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;





int
main ()
{
  int c;
  int i; // //###@@@### added loop counter variable
  if (!b)
    {
      b = a;
      c = a == 0 ? 1 : 1 % a;
      if (c)
	    {
        b = 0;
      }
    }
  for (i = 0; i < 3; i++) // //###@@@### added loop that reuses existing variables b and c
    {
      c = i; // //###@@@### reuse c
      if (c == 2) // //###@@@### reuse b
        {
          b = b + 0; // //###@@@### keeps b unchanged (2 -> 2, no overflow/UB)
        }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}