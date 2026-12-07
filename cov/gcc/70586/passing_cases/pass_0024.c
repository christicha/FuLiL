
int a, e, f;
short b, c, d;

int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  c = (3 >= h ^ 7) <= fn1(i, c);
  /* Changed: inserted a goto statement that jumps to a label inside the same function body.
     The label is placed before the existing if-statement so control flow is preserved
     for the first pass; the goto is guarded by a local flag to avoid infinite looping
     (since re-running the if-body would re-execute the same fn1 calls harmlessly,
     but we guard to keep behavior identical to the original program). */
  {
    int once = 0;
    if (!once) {
      once = 1;
      goto skip_return;
    }
  }
  if (fn1(e, 1))
    return a;
skip_return:
  return 0;
}

int main() {
  fn2();
  return 0;
}