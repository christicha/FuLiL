
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    /* inserted branch reusing existing variables */
    if (e < 0)
      c = e + 1;
    else
      c = e;
  }
  printf("%d\n", b);
  return 0;
}