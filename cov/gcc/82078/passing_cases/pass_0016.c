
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
  // //###@@@### CHANGED: inserted a goto statement and reused variables
  if (c) {
    goto done;
  }
  e[c][4] = a[4][4];  // reused c
done:
  b.f4 = f.f4;        // reused f and b after the goto target
}

int main() {
  fn1();
  printf("%d\n", b.f4); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}