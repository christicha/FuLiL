
int printf (const char *, ...);

short a;
int b;
int c;





int
foo ()
{
  a++;
  return 1;
}

void
bar ()
{
 lbl:
  b &= c || foo ();
  if (a)
  {
    goto lbl;
  }
}

int
main ()
{
  b = 8;
  /* Inserted a loop that reuses variable c; it counts up to a small bound.
     This runs a bounded number of iterations, avoiding infinite loops
     and any undefined behavior. */
  for (c = 0; c < 3; c++)
  {
    b += c;
  }
  bar ();
  printf ("%d\n", b);
  return 0;
}