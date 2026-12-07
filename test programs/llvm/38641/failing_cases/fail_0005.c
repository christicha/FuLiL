
int printf(const char *, ...);
int a = 1, b;




static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  /* Inserted a loop that runs at most once to reuse the variable b */
  for (int i = 0; i < 1; i++) {
    b = i;
  }
  if (c(f, 5))
    printf("%d\n", b);
}