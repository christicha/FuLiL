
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
  int n = 3;
  /* change: inserted a for loop that reuses variables c, i, and a */
  for (i = 0; i < n; i++)
    {
      b = c;
      a = b.f5;
      c.f2 = c.f2 + i;
    }
  i = c.f4.f5;
  printf ("%d\n", a.f0);
  return 0;
}