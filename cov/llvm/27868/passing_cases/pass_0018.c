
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
  /* Changed: inserted a goto statement that skips over the original
     expression statement, then jumps to it via a label, reusing variable g. */
  if (e != 0)
    goto skip;
  g = g + 0; /* reassigned/reused g to keep it live */
  e = 0;
skip:
  e = &b[4] == &d; /* reuse e, re-evaluating the same comparison */
  if (e != 0 && g % (e ? 1 : 1) != 0)
    f = 0;
  return 0;
}