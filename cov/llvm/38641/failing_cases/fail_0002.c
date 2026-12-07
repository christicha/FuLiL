
int printf(const char *, ...);
int a = 1, b;




static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  /* inserted a for loop wrapping the conditional, reusing variable b as counter */
  for (b = 0; b < 1; b++)
    if (c(f, 5))
      printf("%d\n", b);
}