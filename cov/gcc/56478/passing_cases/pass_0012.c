
/* gcc-trunk -O2+ */
/* Changed: removed unary minus on 9223372036854775807LL (now positive literal)
   and adjusted arithmetic to remain well-defined (no signed overflow). */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        a = 0 < 9223372036854775807LL - b ? : 0;
    }
}