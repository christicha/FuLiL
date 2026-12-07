
int d, o, q, r[1], s;










static void __attribute__((noinline)) fn3(int p1, int p2, int p3, int p4) { // //###@@@### KEEP THIS LINE
  q = q && (p1 = p4);
  goto loop_start;                 // inserted: jump into the loop
loop_start:                        // inserted: label target
  for (; o; o++) {
    s = p2 | p3;
    if (p1)
      goto skip;                   // inserted: jump past the empty statement
skip:                              // inserted: label reused
    ;
  }
}

static int __attribute__((noinline)) fn4(int i) { // //###@@@### KEEP THIS LINE
  int v = i >> d;
  fn3(2, 5, v, i);
  fn3(4, 0, 0, 0);
  if (v < 1)
    goto small;                    // inserted: jump to return 1
  goto big;                        // inserted: jump to return 0
small:                             // inserted: label
  return 1;
big:                               // inserted: label
  return 0;
}

int main() {
  fn4(0);
  if (fn4(1))
    return r[2000];
  return 0;
}