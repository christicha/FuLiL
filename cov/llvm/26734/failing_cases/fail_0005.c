
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
    // Inserted loop: performs a bounded countdown using a fresh local variable
    for (int k = 2; k > 0; --k) {
      c += k;
    }
  }
  printf("%d\n", b);
  return 0;
}