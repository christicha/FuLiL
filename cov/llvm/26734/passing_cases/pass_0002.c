
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
    /* inserted loop: runs a fixed number of times, modifies c deterministically */
    for (int i = 0; i < 2; ++i) {
      c += 1;
    }
  }
  printf("%d\n", b);
  return 0;
}