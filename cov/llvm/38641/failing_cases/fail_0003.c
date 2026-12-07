
int printf(const char *, ...);
int a = 1, b;




// changed: removed "short" modifier; variable c is now int instead of short
static int(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  if (c(f, 5))
    printf("%d\n", b);
}