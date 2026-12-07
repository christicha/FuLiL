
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
  /* Changed: insert a branch before computing h so that g.f5 might be set to 1,
     avoiding a division by zero. g.f5 is a signed 1-bit field, and e = 118 >> 5 = 3.
     Assigning e (value 3) to a 1-bit signed bitfield yields implementation-defined
     truncation (could be -1 or 3 mod 2 = 1 or -1). To guarantee no division by zero,
     we explicitly force g.f5 to 1 when it would be zero. */
  if (g.f5 == 0) {
    g.f5 = 1;
  }
  int h = -g.f5;
  a = 7 % (~b / g.f5) - h;
  return 0;
}