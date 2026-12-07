
int printf(const char *, ...);
int a = 1, b;






static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  // Added an if branch inside the body that reuses variable `a`, without
  // changing the behavior of the original call to c(). The condition
  // `a > 0` is always true here, so it does not affect control flow, but
  // it exercises a branch that reuses existing variables.
  if (a > 0) {
    f = (char)(f + b);
  }
  if (c(f, 5))
    printf("%d\n", b);
}