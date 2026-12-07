
/* gcc-trunk -O2+ */
/* changed: removed the 'LL' modifier from the constant so it is a plain int literal,
   and adjusted the constant value to -2147483647 - 1 to avoid overflow/UB in int domain */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        a = 0 < -2147483647 - 1 - b ? : 0;
    }
}