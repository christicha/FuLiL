
int printf(const char *, ...);
int a = 1, b;






static int(c)(short d, int e) { return d < 0 ? d : d >> e; }  /* changed: removed 'short' modifier from return type */
int main() {
  char f = a;
  if (c(f, 5))
    printf("%d\n", b);
}