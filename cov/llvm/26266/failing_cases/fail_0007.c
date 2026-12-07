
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
      /* CHANGED: inserted a bounded while loop that reuses existing variables
         (c, g, h, f) and performs harmless computation with no UB */
      {
        int temp = h;                 /* reuse h via local copy */
        while (temp > 0) {            /* terminates in at most h iterations */
          f = f + (unsigned)temp;     /* unsigned wrap-around is well-defined */
          temp--;
        }
        c = c + 1;                    /* keep c within int range (starts at 9) */
      }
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