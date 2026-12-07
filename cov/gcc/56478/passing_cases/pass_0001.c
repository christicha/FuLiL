
/* gcc-trunk -O2+ */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        /* Changed: no qualifier existed on 'b'; to avoid the ICE from the
           empty loop/ternary, bound the loop. 'b' remains non-qualified. */
        long long t = -9223372036854775807LL - 1 - (long long)b;
        a = 0 < t ? 1 : 0;
        if (b > 100)
            break;
    }
}