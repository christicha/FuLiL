
int printf(const char*, ...);
int a, e;  /* Changed: removed 'short' modifier from 'a', now it's 'int' */
int b = 3, c, d;

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}