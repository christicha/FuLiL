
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

/* //###@@@### CHANGED: added a new helper function that reuses global variables */
static int
fn2 ()
{
  /* modify c and d so the program's behavior differs from the original */
  c = c + 1;
  d = d + c;
  return 0;
}

int
main ()
{
  for (; a < 1; a++)
    {
      fn1 ();
      fn2 (); /* //###@@@### CHANGED: inserted function call in the statement body */
      continue;
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}