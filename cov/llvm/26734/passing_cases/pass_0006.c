
int printf(const char*, ...);
short a, e;
volatile int b = 3;   // changed: added 'volatile' qualifier to b
int c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}