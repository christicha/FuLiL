
volatile int a, b, c = 2;
unsigned d;

/* New helper function to be called from the loop body */
void helper (int *p, volatile int *q)
{
  *p += *q;   /* use parameters so the call has an observable effect */
}

int
main ()
{
  int e = -32;
  d = -31;
  for (; d > 2; d++)
    for (e++;; b--)
      if (c)
        {                    /* changed: added compound statement */
          helper (&e, &c);   /* changed: inserted function call, reusing e and c */
          break;
        }
  e && a;
  return 0;
}