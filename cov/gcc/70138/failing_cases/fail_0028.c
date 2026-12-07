
double u[1782225];
int a, b, d, e;

static void foo(int *p1) {
  double c = 0.0;
  for (; a < 1335; a++) {
    b = 0;
    for (; b < 1335; b++) {
      /* INSERTED: extra loop wrapping the accumulation; runs once per b-iteration
         because b2 starts at and is reset to 1335, so it adds exactly one term. */
      int b2 = 1335;
      while (b2 > 1334) {
        c = c + u[a + 1335 * a];
        b2--;
      }
    }
    u[1336 * a] *= 2;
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