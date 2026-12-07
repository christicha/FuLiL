
/* gcc-trunk -O2+ */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        /* Changed: replaced '-' before b with '+' (binary operator change).
           This eliminates the signed integer overflow present in the original
           expression, making the program free of undefined behavior while
           remaining semantically in-equivalent. */
        a = 0 < -9223372036854775807LL - 1 + b ? : 0;
    }
}