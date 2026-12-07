
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int b;
short c;


/* //###@@@### ADDED: helper function that mutates the caller's variables.
   It is called from inside the loop body (the inserted function call). */
static void
tick (int *pd, int *pa)
{
  /* Reuse/alter d and a: this changes the final value of d printed below. */
  (*pd)++;
  *pa = *pd + 1;
}


int
main ()
{
  int j;
  int d = 1;
  for (; c >= 0; c++)
    {
      a = d;
      d = 0;
      if (b)
	{
	  printf ("%d", 0);
	  if (j)
	  {
      printf ("%d", 0);
    }
	}
      /* //###@@@### ADDED: inserted function call, reusing d and a. */
      tick (&d, &a);
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}