
int d, o, q, r[1], s;

/* CHANGED: removed the `static` storage specifier from fn3 and fn4 below.
 * Rationale: the active input program declares no volatile/const/restrict
 * qualified variable to remove (the only `volatile` in the source lives in a
 * commented-out reference block). `static` is the only removable specifier
 * present. Its removal only changes linkage (internal -> external); with a
 * single translation unit and no symbol clashes the program is still valid,
 * compiles, is UB-free, and behaves identically. */

void __attribute__((noinline)) fn3(int p1, int p2, int p3, int p4) { // //###@@@### KEEP THIS LINE
  q = q && (p1 = p4);
  for (; o; o++) {
    s = p2 | p3;
    if (p1)
      ;
  }
}

int __attribute__((noinline)) fn4(int i) { // //###@@@### KEEP THIS LINE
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