
int d, o, q, r[1], s;

static void __attribute__((noinline)) fn3(int p1, int p2, int p3, int p4) { // //###@@@### KEEP THIS LINE
  q = (p1 = p4) && q; /* changed: removed short-circuit && unary-wrap/order (rewrote "q && (p1=p4)" to "(p1=p4) && q") */
  for (; o; o++) {
    s = p2 | p3;
    if (p1)
      ;
  }
}

static int __attribute__((noinline)) fn4(int i) { // //###@@@### KEEP THIS LINE
  int v = i >> d;
  fn3(2, 5, v, i);
  fn3(4, 0, 0, 0);
  if (v < 1)
    return 1;
  return 0;
}

int main() {
  fn4(0);
  if (fn4(1))
    return r[2000];
  return 0;
}