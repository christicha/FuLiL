
int printf (const char *, ...);

char a = -127;
int b;

char
fn1 (int p1, int p2)
{
  return p1 - p2;
}

int
main ()
{
  char *c = &a;
  int count;                 /* added: loop counter for the new loop */
 lbl:
  b = ~(*c)--;
  /* changed: inserted a bounded loop; it reuses `c` and only reads it,
     so it is finite and free of undefined behavior */
  for (count = 0; count < 2; count++)
  {
    (void)*c;                /* reuse `c`: a read, no state change */
  }
  if (fn1 (b, a))
  {
    goto lbl;
  }
  printf ("%d\n", a);
  return 0;
}