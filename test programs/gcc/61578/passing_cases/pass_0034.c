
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
      /* CHANGE: insert a while loop that reuses variable e as a counter,
         so d is incremented and e recomputed multiple times per call */
      e = 0;
      while (e < 2)
        {
          d++;
          e = c || f;
          e++;
        }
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