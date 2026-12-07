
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

/* Added helper function to be called from fn1's statement body */
static void
fn2 ()
{
  e = d; /* reuse variables d and e */
}

static int
fn1_variant ()
{
  if (b)
    {
      fn2 (); /* inserted function call in the statement body */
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
      fn1_variant (); /* call the variant with inserted function call */
      continue;
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}