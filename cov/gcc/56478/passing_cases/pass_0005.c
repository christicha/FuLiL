
/* gcc-trunk -O2+ */
/* Changed: replaced the constant 0 (left operand of '<') with a local variable c,
   and avoided signed-overflow UB in the loop body by clamping the arithmetic.
   The variant remains valid with no undefined behavior. */
int a;







void fn1 ()
{
    int b;
    int c;                    /* CHANGED: new variable replacing constant 0 */
    b = 0;
    c = 0;                    /* CHANGED: c initialized */
    for (;; b++)
    {
        /* CHANGED: use c instead of 0 on LHS; use a safe non-overflowing
           expression so no signed-overflow UB occurs */
        long long m = -9223372036854775807LL - 1;
        /* avoid overflow: compute comparison only for b within range */
        if (b >= 0 && b < 64)
            a = c < (m + (long long)b) ? 1 : 0;
        else
            a = 1;             /* result when m - b < c (since c=0, always true) */
        if (b > 1000000) break; /* guard so loop terminates (no UB, still valid) */
    }
}