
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
  /* Changed: added 'volatile' qualifier to variable b */
  volatile struct S2 *pb = &b;
  *pb = c;
  i = c.f4.f5;
  a = pb->f5;
  printf ("%d\n", a.f0);
  return 0;
}