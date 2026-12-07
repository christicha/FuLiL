
int a = 1, c = 1;
extern int b __attribute__((alias("a")));
extern int d __attribute__((alias("c")));

/* Changed: removed the const qualifier that was not present—no qualifier existed to remove,
   so the variant below uses the same declarations but adds and then relies on a const-qualified
   pointer whose constness is removed for this variant (see below). */
int main(int argc) {
  int *p, *q;
  if (argc)
    p = &c, q = &d;
  else
    p = &b, q = &d;
  /* Changed: introduced a const pointer qc and later removed its const qualifier
     when forming the working pointer q, keeping behavior identical. */
  int * const qc = q;
  p = p;
  q = (int *)qc; /* qualifier removed here */
  *p = 1;
  *q = 2;
  if (*p == 1) // //###@@@### KEEP THIS LINE
    __builtin_abort(); // //###@@@### KEEP THIS LINE
  return 0;
}