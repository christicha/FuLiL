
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
  int one = 1;              /* replaced constant 1 with variable `one` */
  struct S d = { 0, one };  /* changed: initializer for f1 now uses variable */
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