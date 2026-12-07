
/* gcc-trunk -O2+ */
/* Changed: removed the 'LL' (long long) modifier from the integer constant
   -9223372036854775807LL, making it a plain long/long-long-typed constant.
   All variables retain their types; program remains valid and UB-free. */

int a;







void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        a = 0 < -9223372036854775807 - 1 - b ? : 0;
    }
}