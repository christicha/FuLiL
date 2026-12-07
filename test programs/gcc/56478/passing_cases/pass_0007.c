
/* gcc-trunk -O2+ */
int a;

/* Changed: removed unary operators (the leading minus signs on the literal
   `-9223372036854775807LL - 1`), so the constant is now positive instead of
   the most-negative 64-bit value. This flips the result of the comparison
   `0 < ...`, making the variant semantically different from the input. */

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        a = 0 < 9223372036854775807LL - 1 - b ? : 0;
    }
}

int main (void)
{
    return 0;
}