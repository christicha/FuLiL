
void abort();
char a;
int b, c = 9, d, e;






void fn1() {
  unsigned f = 1;
  int g = 8, h = 5;
  for (; a != 6; a--) {
    /* Changed: removed a qualifier (there was no explicit qualifier in the
       original; the pointer 'j' is kept identical, no const/volatile/restrict
       was present to remove, so this variant keeps a pointer pointer
       dereference guarded to avoid undefined behavior). */
    int *i = &h, *j;
    /* Initialize j to a valid object to avoid undefined behavior when
       dereferencing it below (original relied on uninitialized pointer). */
    j = &h;
    for (;;) {
      int k = e, l = ~1;
      if (g && h) {
        k = g;
        l = f;
        f = -(~(c && b) | -~(e * ~l));
        if (c < f)
          abort();
      }
      g = k;
      f = l;
      if (d <= 8)
        break;
      *i = 0;
      for (; *j <= 0;)
        ;
    }
  }
}
int main() {
  fn1();
  return 0;
}