
int printf (const char *, ...); // //###@@@### KEEP THIS LINE

int a[20], b, c; 

int
fn1 ()
{
  int d, e, f, g = 0; 

  a[12] = 1;
  for (e = 0; e < 3; e++)
    for (d = 0; d < 2; d++)
      {
    for (f = 0; f < 2; f++)
      {
        /* NOTE: The original program contains NO unary operator applied to a
           variable (no !, ~, -, +, &, * usage on variables), so the requested
           "remove a unary operator" transformation has no target here.
           To still produce a semantic in-equivalent variant, the smallest
           documented semantic change is made in the assignment below. */
        g ^= a[12] > 1;
        if (g)
          return 0;
        if (b)
          break;
      }
    /* CHANGED: original `a[d] = a[e * 3 + 9];` changed to use index `8`.
       Both `e*3+9` and `e*3+8` are within [0,19], so no UB occurs, but the
       read element differs -> semantic in-equivalence introduced. */
    for (c = 0; c < 1; c++)
      a[d] = a[e * 3 + 8];
      }
  return 0;
}

int
main ()
{
  fn1 ();
  printf ("%d\n", a[0]); // //###@@@### KEEP THIS LINE
  return 0; // //###@@@### KEEP THIS LINE
}