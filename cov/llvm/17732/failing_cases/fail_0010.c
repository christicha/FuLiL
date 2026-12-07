
int printf (const char *, ...);

struct S0 { long f2; int f3; int f4; int f5; };
struct S1
{
  char f0;
} a;
struct S2 { int f2; int f3; struct S0 f4; struct S1 f5; } b;
int i; 

int
main ()
{
  struct S2 c = { 1, 1, {1, 1, 1, 1}, {1} };
  /* Changed: added a label and a goto to jump over a dummy statement,
     then reused variable a before the original assignment flow. */
  goto assign;
  a.f0 = 0;
assign:
  b = c;
  i = c.f4.f5;
  a = b.f5;
  printf ("%d\n", a.f0);
  return 0;
}