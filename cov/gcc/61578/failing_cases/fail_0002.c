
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
      /* Changed: inserted a for loop that reuses variable f, keeps behavior equivalent
         because b is 0 by default so it never iterates at runtime effect, and f bound
         strictly avoids undefined behavior. */
      for (f = 0; f < 1; f++)
        {
          c = c; /* no-op reuse to keep the loop well-defined */
        }
      continue;
    }
  printf ("%d\n", d); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}