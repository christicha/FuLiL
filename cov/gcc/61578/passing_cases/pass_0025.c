
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

volatile int a;
volatile int b;
int c;
int d;
int e;
int f;

/* Added: helper function to be called from fn1's statement body */
static void
fn2 ()
{
  /* Reuse existing variables: since c, e, f are 0-initialized (static storage),
     this sets d = d + 1, making main's printed output differ from the original. */
  d = d + 1;
  e = c + f;
}

static int
fn1 ()
{
  if (b)
    {
      d++;
      fn2 ();   /* //###@@@### Changed: inserted a function call in the statement body */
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