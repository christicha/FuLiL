
int a, e, f;
short b, c, d;

int fn1(p1, p2) { return p2 == 0 || p1 && p2 == 1 ? p1 : p1 % p2; }

static short fn2() {
  int g, h, i = fn1(c, f);
  f = fn1(d, 2);
  g = fn1(b, c);
  h = fn1(g > 0, c);
  c = (3 >= h ^ 7) <= fn1(i, c);
  if (fn1(e, 1))
    return a;
  /* Inserted a goto statement in the statement body: jump to a label at the end of fn2 */
  goto end_of_fn2;
end_of_fn2:
  return 0; /* Reusing existing control flow; no new variable declarations added */
}

int main() {
  fn2();
  return 0;
}