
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

// //###@@@### NEW FUNCTION: returns a value derived from globals
static int
fn2 ()
{
  return e + d;
}

int
main ()
{
  for (; a < 1; a++)
    {
      fn1 ();
      e = fn2 (); // //###@@@### INSERTED CALL: reuse e by assigning result of fn2
      continue;
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}