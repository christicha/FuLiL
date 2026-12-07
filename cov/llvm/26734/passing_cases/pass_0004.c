
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
    // inserted loop: reuses variable b as inner counter
    for (b = 0; b < 2; ++b) {
      c += 1;
    }
  }
  printf("%d\n", b);
  return 0;
}