
void abort();
char a;
int b, c = 9, d, e;






void fn1() {
  unsigned f = 1;
  int g = 8, h = 5;
  for (; a != 6; a--) {
    int *i = &h, *j;
    // Changed: inserted branch reusing variable c to guard pointer assignment
    if (c > 0) {
      j = &c;
    } else {
      j = &e;
    }
    for (;;) {
      int k = e, l = ~1;
      if (g && h) {
        k = g;
        l = f;
        // Changed: inserted branch reusing g to short-circuit the update
        if (g > 4) {
          f = -(~(c && b) | -~(e * ~l));
        }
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