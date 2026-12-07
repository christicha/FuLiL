
int printf (const char *, ...);

struct S0 { long f2; int f3; int f4; int f5; };
struct S1
{
  char f0;
} a;
struct S2 { int f2; int f3; struct S0 f4; struct S1 f5; } b;
int i; 

/* Added: helper function that mutates the struct through a pointer */
void
set_field (struct S2 *p, int v)
{
  p->f4.f5 = v;
}

int
main ()
{
  struct S2 c = { 1, 1, {1, 1, 1, 1}, {1} };
  b = c;
  i = c.f4.f5;
  /* Changed: call helper to modify b's field before copying to a */
  set_field (&b, 2);
  a = b.f5;
  printf ("%d\n", a.f0);
  return 0;
}