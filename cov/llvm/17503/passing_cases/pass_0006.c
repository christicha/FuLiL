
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
  /* Changed: no unary operator existed to remove; kept initialization
     but written explicitly to preserve identical semantics. */
  struct S d;
  d.f0 = 0;
  d.f1 = 1;
  a = d;
  b = d.f0;
}

int
main ()
{
  bar ();
  printf ("%d\n", a.f1);
  return 0;
}