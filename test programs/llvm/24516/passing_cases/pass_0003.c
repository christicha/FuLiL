
int printf(const char *, ...);
int a;








short fn1 (short p1)
{
  return p1 + 1;
}
short fn2 (int p1, int p2)
{
  return p1 + p2;
}
int main ()
{
  int c;
  char e;
  c = fn2 (-1, a && 1);

  /* Inserted loop: iterate a few times, reusing variables c and e.
     Each iteration narrows c into char range and accumulates into e.
     Bounded count keeps behavior well-defined. */
  {
    int i;
    e = 0;
    for (i = 0; i < 3; i++)
    {
      c = fn2 (c, i);          /* reuse fn2, keeps c evolving */
      e = (char) (e + fn1 ((unsigned) c > 33000));
    }
  }

  e = e + 2;

  printf("%d\n", e);

  return 0;
}