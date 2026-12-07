
struct S
{
  int f1;
};
static struct S a = { 1 };
char b;
static unsigned char *c = &b;
int d;
unsigned int e; int f;   /* CHANGED: "int e" -> "unsigned int e" */

int
fn1 (int p)
{
  return 0 ? 0 : p - 1;
}

static int
fn2 (struct S p)
{
  int g = 200;
  for (e = 4; e; e = fn1 (e))   /* e is unsigned; fn1 returns int, converted on assignment */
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

int
main ()
{
  fn2 (a);

  if (b != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}