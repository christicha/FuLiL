
int printf (const char *, ...);

struct S0 { long f2; int f3; int f4; int f5; };
struct S1
{
  char f0;
} a;
struct S2 { int f2; int f3; struct S0 f4; struct S1 f5; } b;
int i; 

/* added helper function to reuse variables and insert a call in main's body */
void
init_s2 (struct S2 *p, int v)
{
  p->f2 = v;
  p->f3 = v;
  p->f4.f2 = v;
  p->f4.f3 = v;
  p->f4.f4 = v;
  p->f4.f5 = v;
  p->f5.f0 = (char) v;
}

int
main ()
{
  struct S2 c = { 1, 1, {1, 1, 1, 1}, {1} };
  init_s2 (&c, 1);          /* inserted function call */
  b = c;                    /* reuse variables */
  i = c.f4.f5;
  a = b.f5;
  printf ("%d\n", a.f0);
  return 0;
}