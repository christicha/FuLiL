
int a[6];
int b;
int c = 226;
int d;
int e;
int f;
char g;

void
fn1 (int p1)
{
  b = a[p1];
}

int
main ()
{
  a[0] = 1;
  for (f = 0; f < 9; f++)
    {
      char h = c;
      int i = 1;
      g = h < 0 ? h : h >> i;
      e = g;
      for (d = 1; d; d = 0)
	    {
       ;
      }
    }
  /* Inserted a loop that repeatedly applies the same shift/assignment
     logic to g using the existing variable e as the iteration counter.
     This reuses existing variables and changes g's final value so that
     fn1's index computation differs, making the variant semantically
     in-equivalent. */
  for (e = 0; e < 3; e++)   /* new loop, reuses e */
    {
      g = g >> 1;           /* modifies g before fn1 call */
    }
  fn1 (g >> 8 & 1);

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}