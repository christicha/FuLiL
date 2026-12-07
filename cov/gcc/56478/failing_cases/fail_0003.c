
/* gcc-trunk -O2+ */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        /* Changed: removed 'LL' modifier from the literal
           -9223372036854775807LL -> -9223372036854775807.
           On LP64, 'long' is 64-bit so the value is representable
           and the expression remains well-defined. */
        a = 0 < -9223372036854775807L - 1 - b ? : 0;
    }
}