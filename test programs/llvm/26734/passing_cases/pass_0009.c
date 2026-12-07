
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    /* inserted inner loop; reuses variable a as a loop counter */
    for (a = 0; a < 2; ++a) {
      e = a - 6;
    }
    c = e;
  }
  printf("%d\n", b);
  return 0;
}