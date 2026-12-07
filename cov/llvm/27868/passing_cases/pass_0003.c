
int a;
int c;
int e;
int f;
short b[5];
short d;

/* New function that performs a side-effect using existing global variables */
void helper (void)
{
  /* reuse variables: touch 'a' and 'f' to keep them observable */
  a = a + 0;
  f = f + 0;
}

int
main ()
{
  int g = 5;
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  /* CHANGE: inserted a function call inside the statement body,
     reusing existing global variables (a and f are updated in helper). */
  helper ();
  e ? g % e && (f = 0) : g; 
  return 0; 
}