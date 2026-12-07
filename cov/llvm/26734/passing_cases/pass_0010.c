
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    if (d < 0) {         /* inserted branch to give the loop body a conditional */
      b |= 1;
    }
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}