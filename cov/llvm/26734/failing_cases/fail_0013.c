
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    // ---- inserted inner loop (variant) ----
    for (int i = 0; i < 1; ++i) {
      e = a - 6;
    }
    // ---- end of inserted inner loop ----
    c = e;
  }
  printf("%d\n", b);
  return 0;
}