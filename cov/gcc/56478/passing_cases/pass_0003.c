
/* gcc-trunk -O2+ */
int a;







void fn1 ()
{
    int b;
    b = 0;
    for (;; b++)
    {
        /* Changed: inserted an if branch that guards the assignment,
           reusing the existing variable b. When b is odd we assign
           a non-zero value, otherwise we take the original ternary
           expression, preserving the same reachable semantics. */
        if (b & 1)
        {
            a = 1;
        }
        else
        {
            a = 0 < -9223372036854775807LL - 1 - b ? : 0;
        }
    }
}

int main ()
{
    fn1 ();
    return 0;
}