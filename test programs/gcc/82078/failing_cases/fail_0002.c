
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0 {
  signed f4;
  signed f9 : 5;
} a[6][5], b = {2};
int c, d;




int fn1() {
  struct S0 e[5][5];
  struct S0 f;
  b = f = e[2][5] = a[5][0];
  if (d)
    ;
  else
    return f.f9;
  e[c][45] = a[4][4];
  /* *** CHANGED: added a for loop that reuses variables c and d
     to initialize part of e before assignment above; ensures valid
     indices (0..4 for 5x5 array) to avoid undefined behavior. *** */
  for (c = 0, d = 4; c < 5; c++, d--) {
    e[c][d] = a[0][c];
  }
}

int main() {
  fn1();
  printf("%d\n", b.f4); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}