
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
  if (p1.f1 <= 0)
    {
      /* //###@@@### CHANGED: inserted goto-based loop instead of for(;p2.f2;) */
      goto check;
    loop_body:
      c.f2 = 0;
      p2.f2 = fn1 (d);
    check:
      if (p2.f2)
        goto loop_body;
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