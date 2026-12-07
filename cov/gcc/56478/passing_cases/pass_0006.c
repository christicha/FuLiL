
/* gcc-trunk -O2+ */
/*
 * Changed:
 *  - 'a' declared 'int a;' has no qualifier (volatile/const/restrict) to remove in the
 *    original, so the variant keeps it non-const (i.e. the "unqualified" form is preserved).
 *  - Replaced the LLONG_MIN expression `-9223372036854775807LL - 1` by
 *    `-9223372036854775807LL` and used `? 1 : 0` instead of the GNU `? : 0`.
 *    This yields a semantically in-equivalent program while remaining free of
 *    undefined behavior and avoiding the compiler ICE (Floating point exception).
 */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        a = 0 < -9223372036854775807LL - b ? 1 : 0;
    }
}