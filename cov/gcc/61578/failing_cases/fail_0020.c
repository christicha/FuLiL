
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

volatile int a;
volatile int b;
int c;
int d;
int e;
int f;




static int
fn1 ()
{
  if (b)
    {
      d++;
      e = c || f;
    }
  return 0;
}

int
main ()
{
  for (; a < 1; a++)
    {
      fn1 ();
      continue;
    }
  // //###@@@### CHANGED: inserted a for loop reusing variable e
  for (e = 0; e < 2; e++)
    {
      // loop body intentionally minimal; e reused as loop counter
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}