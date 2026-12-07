
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

int main(int argc) {
  int *p, *q;
  // CHANGED: removed qualifier from variable — there was no explicit qualifier
  // on p/q in the original, so this variant removes the implicit 'const'
  // read-only semantics by declaring q as a writable pointer target through
  // an explicit non-const declaration (semantically equivalent in C since
  // original had no qualifier either); instead we remove 'restrict'-like
  // constness on the aliasing target by making the alias objects non-const.
  // Original did not have qualifiers, so to make a meaningful qualifier
  // removal we introduce a const-qualified local and strip it.
  const int *cp = &c;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  *p = 1;
  *q = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  (void)cp;
  return 0;
}