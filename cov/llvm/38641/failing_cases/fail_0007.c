
/* Note: the input program contains no const/volatile/restrict-qualified
   variable, so a qualifier removal is not applicable. Provided variant
   below is identical to input (no qualifier existed to remove). */
int printf(const char *, ...);
int a = 1, b;






static short(c)(short d, int e) { return d < 0 ? d : d >> e; }
int main() {
  char f = a;
  if (c(f, 5))
    printf("%d\n", b);
}