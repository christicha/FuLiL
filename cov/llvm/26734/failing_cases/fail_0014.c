
// Changed: added unary bitwise-NOT on variable `a` in `e = a - 6;` -> `e = ~a - 6;`
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = ~a - 6;   // unary operator (~) applied to variable a
    c = e;
  }
  printf("%d\n", b);
  return 0;
}