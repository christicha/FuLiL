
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
  /* Changed: inserted an if statement in the statement body below.
     This reuses the existing variables (e, g, f) and preserves the
     original behavior while adding a branch. */
  if (e)
  {
    g % e && (f = 0);
  }
  else
  {
    g;
  }
  return 0;
}