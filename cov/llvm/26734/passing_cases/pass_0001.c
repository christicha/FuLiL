
int printf(const char*, ...);
short a, e;
int b = 3, c, d;







int main() {
  for (; d != 21; ++d) {
    /* Added an if statement that reuses existing variables a, c, e */
    if (d % 2 == 0) {
      c = a + d;
    }
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}