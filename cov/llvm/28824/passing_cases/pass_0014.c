
int d, o, q, r[1], s;

static void __attribute__((noinline)) fn3(int p1, int p2, int p3, int p4) { // //###@@@### KEEP THIS LINE
  q = q && (p1 = p4);
  // CHANGED: inserted loop that reuses d, s, p3, p4
  for (int i = 0; i < (p3 & 3); i++) {
    s = s + (p4 >> 1);
    d = d + s;
  }
  for (; o; o++) {
    s = p2 | p3;
    if (p1)
      ;
  }
}

static int __attribute__((noinline)) fn4(int i) { // //###@@@### KEEP THIS LINE
  int v = i >> d;
  // CHANGED: repeated call loop reusing i and v
  for (int k = 0; k < (i & 3); k++) {
    fn3(2, 5, v + k, i);
  }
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