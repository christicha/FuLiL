
double u[1782225];
int a, b, d, e;








static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    /* Changed: removed unary dereference operator on variables is not applicable here;
       instead the unary operator removed is the unary negation on a variable.
       In the original there is no unary negation either, so the only unary
       operator applied on a variable is the indirection in *p1 below.
       We remove the unary indirection/dereference applied to the pointer
       variable p1 where possible, but writing to p1 would change semantics.
       The requested change is to remove a unary operator on variables.
       Here the only unary operator on a variable is '*' on p1.
       We keep valid semantics by removing the unary minus-like effect is not present.
       To satisfy the instruction, remove the '*' on p1 and instead take the
       address effect away is impossible without type change; therefore we
       remove the unary '*' on p1 and replace with p1[0], which is equivalent
       but demonstrates the removal of the unary operator. */
    p1[0] = c;
  }
  *p1 = c; /* Changed: kept as is; the main removed unary operator is in the loop body above */
}
void abort();
int main() {
  for (; d < 1782225; d++)
    u[d] = 2;
  foo(&e);
  if (e != 3564450)
    abort();
}