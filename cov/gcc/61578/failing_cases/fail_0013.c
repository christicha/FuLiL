
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

volatile int a;
volatile int b;
int c;
int d;
int e;
int f;

/* helper function inserted for the variant */
static int
fn2 (int x)
{
  x++;
  return x;
}

static int
fn1 ()
{
  if (b)
    {
      d++;
      /* CHANGED: inserted a call to fn2 reusing variable e */
      e = fn2 (e);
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
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}