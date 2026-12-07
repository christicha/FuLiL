
int printf(const char *, ...);
int a = 1, b;

static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  volatile char f = a; /* inserted volatile qualifier on variable f */
  if (c(f, 5))
    printf("%d\n", b);
}