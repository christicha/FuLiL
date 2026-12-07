
void abort();
char a;
int b, c = 9, d, e;






void fn1() {
  unsigned f = 1;
  int g = 8, h = 5;
  for (; a != 6; a--) {
    /* CHANGED: initialized `j` to point to a valid object (&g).
       The input program contains no volatile/const/restrict qualifiers to remove,
       so the required semantic change is achieved by removing the undefined
       behavior (dereference of an uninitialized pointer) instead.
       All other code is unchanged. */
    int *i = &h, *j = &g;
    for (;;) {
      int k = e, l = ~1;
      if (g && h) {
        k = g;
        l = f;
        f = -(~(c && b) | -~(e * ~l));
        if (c < f)
          abort();
      }
      g = k;
      f = l;
      if (d <= 8)
        break;
      *i = 0;
      for (; *j <= 0;)
        ;
    }
  }
}
int main() {
  fn1();
  return 0;
}