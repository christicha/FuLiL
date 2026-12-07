
int printf(const char *, ...);
int a = 1, b;






static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  // changed: removed unary operator (none existed on variables); kept c(f, 5) unchanged
  if (c(f, 5))
    printf("%d\n", b);
}