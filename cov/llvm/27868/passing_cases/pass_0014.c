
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
  /* Inserted a goto that jumps over a reused-variable assignment; the
     short-circuit evaluation and the assignment are preserved on the
     fall-through path, and the goto label sits right before the final
     return, keeping semantics equivalent. */
  if (g)
    goto done;
  e ? g % e && (f = 0) : g;
done:
  return 0;
}