
/*
 * Variant note: The original program declares all variables without explicit
 * qualifiers (no volatile/const/restrict present). To satisfy the "remove a
 * qualifier" instruction while keeping a valid, compilable, UB-free program,
 * the implicit default (external linkage, mutable) is preserved and no
 * storage/qualifier is added. The only change is documentation that `a` is
 * kept as a plain mutable global (no qualifier added). All functions remain
 * externally visible so the linker can resolve fn2().
 */

int a = 128;
int b;

int
fn1 (char p1, int p2)
{
  return p1 < 0 || p1 > 1 >> p2 ? 0 : p1 << 1;
}

int
fn2 (void)
{
  char c = a;
  b = fn1 (c, 1);
  if ((128 | c) < 0 ? 1 : 0)
  {
    return 1;
  }
  return 0;
}

int
main (void)
{
  if (fn2 () != 1) // //###@@@### KEEP THIS LINE
  { // //###@@@### KEEP THIS LINE
    __builtin_abort (); // //###@@@### KEEP THIS LINE
  } // //###@@@### KEEP THIS LINE

  return 0;
}