
int printf(const char *, ...);
int a = 1, b;






static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  /* changed: inserted an if statement that reuses variables */
  if (f == 1) {
    if (c(f, 5))
      printf("%d\n", b);
  }
}