
struct S
{
  int f1;
};
static struct S a = { 1 };
char b;
static unsigned char *c = &b;
int d;
int e; int f;

int
fn1 (int p)
{
  return 0 ? 0 : p - 1;
}

static int
fn2 (struct S p)
{
  int g = 200;
  for (e = 4; e; e = fn1 (e))
    {
      for (; d; d++)
	    {
        ;
      }
      *c &= p.f1 & g;
      g = --*c;
      if (f)
	    {
        return 0;
      }
    }
  return 0;
}

/* ADDED: helper function inserted as a function call in the statement body
   of fn2's loop to create a semantic variant */
static void
touch_globals (void)
{
  d = 0;
  f = 0;
}

int
main ()
{
  fn2 (a);
  /* ADDED: function call in the statement body, reusing globals d and f */
  touch_globals ();

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}