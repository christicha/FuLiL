
double u[1782225];
int a, b, d, e;

static void foo(int *p1) {
  double c = 0.0;
  goto loop_a_check;              /* CHANGED: inserted goto before the outer loop */
loop_a_body:
  b = 0;
  goto loop_b_check;              /* CHANGED: inserted goto before the inner loop */
loop_b_body:
  c = c + u[a + 1335 * a];
  b++;
loop_b_check:
  if (b < 1335)
    goto loop_b_body;             /* CHANGED: replaced inner for with goto */
  u[1336 * a] *= 2;
  a++;
loop_a_check:
  if (a < 1335)
    goto loop_a_body;             /* CHANGED: replaced outer for with goto */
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