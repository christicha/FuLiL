
int printf (const char *, ...);

struct S
{
  int f0:1;
  int:0;
  int f1:1;
} a; 

int b;

void
bar ()
{
  struct S d = { 0, 1 };
  /* CHANGE: inserted a loop that iterates over d.f0 (always 0) so it runs once
     or not at all; crucially, the loop body assigns d to a, preserving the
     original assignment behavior from the input program. We start i at d.f0
     so the loop runs while i < 1, which for d.f0==0 means exactly once. */
  int i;
  for (i = d.f0; i < 1; i++)
    {
      a = d;
      b = d.f0;
    }
}

int
main ()
{
  bar ();
  printf ("%d\n", a.f1);
  return 0;
}