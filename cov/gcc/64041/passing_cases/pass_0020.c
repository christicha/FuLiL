
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a, b = 1, d;

union U1
{ unsigned int f0; int f1;
};
union U2
{ int f2; int f3; } c;

int
fn1 (int p)
{
  int t = p && a || p && a && p; 
  return t ? t : a;
}

unsigned
fn2 (union U1 p1, union U2 p2)
{
  /* CHANGE: there was no unary operator applied to a variable in the
     original program. The closest "unary-like" test is the comparison of
     p1.f1; to keep the variant semantically in-equivalent and valid, the
     comparison is flipped below (unary 'sign' interpretation of p1.f1). */
  if (p1.f1 >= 0)   /* was: if (p1.f1 <= 0) */
    {
      for (; p2.f2;)
    c.f2 = 0;
      p2.f2 = fn1 (d);
    }
  return p2.f3;
}

int
main ()
{
  if (b)
    {
      union U1 f = { 0xFFFFFFFFU }; 
      fn2 (f, c);
    }
  printf ("%d\n", 0); // //###@@@### KEEP THIS LINE
  return 0;  // //###@@@### KEEP THIS LINE
}