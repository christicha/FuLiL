
void abort();
char a;
int b, c = 9, d, e;

void fn1() {
  unsigned f = 1;
  int g = 8, h = 5;
  for (; a != 6; a--) {
    int *i = &h, *j;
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
    /* inserted loop: reuse g and i to add a bounded iteration that
       terminates and does not introduce undefined behavior */
    for (g = 0; g < 3; g++) {
      *i = g; /* reuse i (points to h) to store the loop counter */
    }
  }
}
int main() {
  fn1();
  return 0;
}