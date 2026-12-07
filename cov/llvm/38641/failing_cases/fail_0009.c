
int printf(const char *, ...);
int a = 1, b;




/* Removed the "short" modifier from function c's return type and its first parameter */
static int(c)(int d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  if (c(f, 5))
    printf("%d\n", b);
}