
int d, o, q, r[1], s;










static void __attribute__((noinline)) fn3(int p1, int p2, int p3, int p4) { // //###@@@### KEEP THIS LINE
  q = q && (p1 = p4);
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
  /* CHANGED: replaced variable 'r' (array of size 1, always UB to read r[2000])
     with existing variable 's' to avoid the out-of-bounds undefined behavior */
  if (fn4(1))
    return s;
  return 0;
}