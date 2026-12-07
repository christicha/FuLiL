
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;

/* added helper function to be called from inside the if body */
void
set_b (int *target, int value)
{
  *target = value;
}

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
        set_b (&b, 0); /* changed: replaced assignment b = 0 with function call */
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}