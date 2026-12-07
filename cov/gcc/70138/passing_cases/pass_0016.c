
double u[1782225];
int a, b, d, e;

/* Helper function inserted into the statement body (new). */
static void adjust(int *q, double val) {
  *q += (int)val;   /* adds val to the pointed-to int; reused var e via q */
}

static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++)
      c = c + u[a + 1335 * a];
    u[1336 * a] *= 2;
    adjust(p1, u[1336 * a]);  /* inserted function call in statement body (new) */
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