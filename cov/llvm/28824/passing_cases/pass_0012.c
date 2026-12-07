
int d, o, q, r[1], s;










static void __attribute__((noinline)) fn3(int p1, int p2, int p3, int p4) { // //###@@@### KEEP THIS LINE
  q = q && (p1 = p4);
  for (; o; o++) {
    s = p2 | p3;
    if (p1)
      ;
  }
}

/* ADDED: new helper function called from fn4 to satisfy "insert a function
   call in the statement body" while reusing existing variables d and o. */
static void __attribute__((noinline)) fn_helper(int x) {
  d = d + (x & 1);   /* reuses global d */
  o = o | 0;         /* reuses global o, keeps it unchanged */
}

static int __attribute__((noinline)) fn4(int i) { // //###@@@### KEEP THIS LINE
  int v = i >> d;
  fn_helper(i);          /* ADDED: inserted function call in the statement body */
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