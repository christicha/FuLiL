
int a, e, f;
short b, c, d;








int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  /* CHANGED: inserted a bounded for loop that reuses existing variables.
     Loop runs at most 3 times; inside it uses/modifies g and h safely
     (g is only used as a value, h stays well-defined, no division by zero
     because fn1's second argument is the constant 2). */
  for (int k = 0; k < 3; k++) {
    g = fn1(g + k, 2);       /* reuse g, safe divisor 2 */
    h = h + (g > 0);         /* reuse h, no UB */
  }
  c = (3 >= h ^ 7) <= fn1(i, c);
  if (fn1(e, 1))
    return a;
}

int main() {
  fn2();
  return 0;
}