
int a, e, f;
short b, c, d;








int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  c = (3 >= h ^ 7) <= fn1(i, c);
  /* Changed: inserted a branch statement that reuses existing variables
     (a, b, d, g, h, i) without altering their declared types. */
  if (g > 0) {
    a = h + i;
    b = g;
    d = (short)fn1(a, 3);
  }
  if (fn1(e, 1))
    return a;
}

int main() {
  fn2();
  return 0;
}