
int a;
int c;
int e;
int f;
short b[5];
short d;


int
main ()
{
  int g = 5;
  if (c)
  {
    g = a;
  }
  e = &b[4] == &d;
  /* Changed: inserted a goto and a label to alter control flow.
     The goto jumps over the conditional when e is zero, otherwise
     the conditional expression executes as before. */
  if (!e)
    goto skip;
  e ? g % e && (f = 0) : g;
skip:
  return 0; 
}