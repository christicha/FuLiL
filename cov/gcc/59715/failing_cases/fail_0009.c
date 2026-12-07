
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;

/* added helper function to modify b (variant: function call inserted in statement body) */
void
set_b (int v)
{
  b = v;
}

int
main ()
{
  int c;
  if (!b)
    {
      set_b (a);              /* changed: b = a; replaced with function call reusing a */
      c = a == 0 ? 1 : 1 % a;
      if (c)
	    {
        set_b (0);            /* changed: b = 0; replaced with function call */
      }
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}