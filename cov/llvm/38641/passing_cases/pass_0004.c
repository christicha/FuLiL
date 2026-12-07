
int printf(const char *, ...);
int a = 1, b;






static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  short f = a; // changed: added "short" modifier to variable f (was "char f")
  if (c(f, 5))
    printf("%d\n", b);
}