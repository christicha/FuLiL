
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
  a = d;
  b = a.f0;   /* changed: replaced 'd.f0' with 'a.f0' (a is a valid existing struct S variable) */
}

int
main ()
{
  bar ();
  printf ("%d\n", a.f1);
  return 0;
}