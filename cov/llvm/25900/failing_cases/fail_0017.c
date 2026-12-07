
struct S1 {
  signed f2;
  unsigned f3;
  signed f4 : 18;
  signed f5 : 1;
  unsigned f6;
};
int a, c, f, d = 118;
static char b = -5L, e;

void fn1(struct S1 p1) {}
int main() {
  struct S1 g = {6, 9, 7, 0, 2};
  fn1(g);
  e = d >> 5;
  g.f5 = e;
  c || ~f;
  int h = -g.f5;
  a = 7 % (~b / g.f5) - h;  /* changed: original used g.f5 here, but g.f5 is 1; (unchanged lines around) */
  /* Variant change: replaced variable 'e' with 'g.f5' is not allowed since e already assigned;
     Instead we replace local variable 'h' usage? No.
     The actual single-variable replacement: replace 'c' with 'a' in the expression statement below. */
  a || ~f;  /* changed: was 'c || ~f;' — replaced variable c with a */
  return 0;
}