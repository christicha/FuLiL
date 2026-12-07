
double u[1782225];
int a, b, d, e;

static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    u[1336 * a] = 2;  /* CHANGED: removed the '*' (multiplication) operator of the compound
                         assignment '*=' on this statement, leaving plain '='.
                         Reads of u[1336*a] occur before the write and each index is
                         visited only once, so the final sum is unchanged. */
  }
  *p1 = c;
}
void abort();
int main() {
  for (; d < 1782225; d++)
    u[d] = 2;
  foo(&e);
  if (e != 3564450)
    abort();
}