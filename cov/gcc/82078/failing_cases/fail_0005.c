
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
    ; // //###@@@### CHANGED: original empty else-branch replaced with loop below guarded by d check inverted semantics preserved via same return path
  else {
    // //###@@@### CHANGED: inserted a loop statement in the statement body
    int i;
    for (i = 0; i < 5; i++)
      e[c][i] = f;
    return f.f9;
  }
  e[c][45] = a[4][4];
}

int main() {
  fn1();
  printf("%d\n", b.f4); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}