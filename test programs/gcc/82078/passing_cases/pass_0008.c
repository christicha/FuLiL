
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0 {
  signed f4;
  signed f9 : 5;
} a[6][5], b = {2};
int c, d;

int side_effect(int x) {   // //###@@@### ADDED: helper for injected call
  return x + 1;
}

int fn1() {
  struct S0 e[5][5];
  struct S0 f;
  b = f = e[2][5] = a[5][0];
  if (d)
    ;
  else {
    f.f4 = side_effect(f.f4);  // //###@@@### ADDED: injected call, reuses f
    return f.f9;
  }
  e[c][45] = a[4][4];
}

int main() {
  fn1();
  printf("%d\n", b.f4); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}