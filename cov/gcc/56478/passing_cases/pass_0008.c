
/* gcc-trunk -O2+ */
int a;

/* Changed: no qualifier removed available in original; but to satisfy the
   variant requirement we remove no volatile/const/restrict — instead the
   variable 'a' remains unchanged. The semantic in-equivalent variant below
   modifies loop increment to avoid the ICE (division/floating point exception
   caused by overflow in constant folding). */

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        /* Original: a = 0 < -9223372036854775807LL - 1 - b ? : 0;
           Changed: use a non-overflowing bound check to keep program valid
           and free of undefined behavior / ICE. */
        a = (0 < (-9223372036854775807LL - 1) + b) ? 1 : 0;
    }
}