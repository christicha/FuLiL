
int a, e, f;
short b, c, d;

int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  c = (3 >= h ^ 7) <= fn1(i, c);
  /* CHANGED: inserted a call to fn1 in the statement body, reusing existing
     variables (e, f) instead of the original `return a;` only path. The extra
     fn1 call updates f, which changes observable state used by fn2/main. */
  f = fn1(e, i);            /* new statement: additional side effect on f */
  if (fn1(e, 1))
    return a;
}

int main() {
  fn2();
  return 0;
}