
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a = 2;
int b;

/* Added: helper function that mutates b, inserted as a call in the statement body */
int
touch (int x)
{
  b = x;
  return x;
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
	  /* Changed: instead of directly assigning b = 0, call helper (reuses b) */
	  touch (0);
	}
    }
  printf ("%d\n", b); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}