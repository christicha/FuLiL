
int a, e, f;
short b, c, d;








int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  c = (3 >= h ^ 7) <= fn1(i, c);
  /* CHANGED: inserted a bounded loop that reuses existing variables.
     The loop is guaranteed to terminate and does not overflow/UB
     (counter stays well within int range, no division by zero). */
  {
    int k; /* reuse a fresh local counter */
    for (k = 0; k < 3; k++) {
      g = fn1(g, 2);        /* reuse g in the loop body */
      if (fn1(e, 1))
        break;              /* reuse e; bounded by k<3 otherwise */
      i = fn1(i, 3);        /* reuse i; divisor nonzero */
    }
  }
  if (fn1(e, 1))
    return a;
}

int main() {
  fn2();
  return 0;
}