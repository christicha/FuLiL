
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a;
int c;

union
{
  int f1;
  int f2:1;
} b;

short
foo (short p)
{
  return p < 0 ? p : a;
}

int
main ()
{
  b.f1 = 56374;
  unsigned short d;
  int e = b.f2;
  d = e == 0 ? b.f1 : 0;

  /* //###@@@### CHANGED: inserted goto statement to skip the c = foo(d) assignment,
     then jump back... actually use goto to restructure control flow */
  if (d == 0)
    goto skip;
  c = foo (d);
  goto done;
skip:
  c = foo (d + 1);
done:
  printf ("%d\n", c); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}