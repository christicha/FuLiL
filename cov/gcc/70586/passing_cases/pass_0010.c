
int a, e, f;
short b, c, d;








int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  /* CHANGED: inserted a loop that reuses existing variables i and h.
     The loop condition uses i (initialized above), and h is updated
     each iteration. Since fn1 returns a value in [0, c] range and c is
     a short, we bound the loop by decrementing i to guarantee it
     terminates and never does undefined behavior. */
  while (i > 0) {
    h = fn1(i, 2);          /* reuse h and i */
    i = i - 1;              /* ensure termination */
  }
  c = (3 >= h ^ 7) <= fn1(i, c);
  if (fn1(e, 1))
    return a;
}

int main() {
  fn2();
  return 0;
}