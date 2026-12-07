
int printf(const char*, ...);
short a, e;
int b = 3;
volatile int c; // changed: added volatile qualifier to c
int d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}