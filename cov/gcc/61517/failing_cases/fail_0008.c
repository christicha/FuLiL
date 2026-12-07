
int a;
int b;
int *c = &a;
unsigned short d;

void
touch_vars (unsigned int *ep, unsigned short *dp, int *ap, int *bp)
{
  *ep = *ep ^ 0u;
  *dp = *dp;
  *ap = *ap;
  *bp = *bp;
}

int
main ()
{
  unsigned int e = a;
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  /* changed: inserted a function call in the statement body,
     reusing existing variables e, d, a, b */
  touch_vars (&e, &d, &a, &b);

  if (a != 0)  // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort ();  // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}