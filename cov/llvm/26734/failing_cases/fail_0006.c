
int printf(const char*, ...);
short a, e;
int b = 3, c, d;

/* Changed: removed the `volatile` qualifier from variable `a`
   (baseline: `volatile short a;`) and kept all other code identical.
   No undefined behavior is introduced: `a` stays zero-initialized. */

int main() {
  for (; d != 21; ++d) {
    b &= c;
    e = a - 6;
    c = e;
  }
  printf("%d\n", b);
  return 0;
}