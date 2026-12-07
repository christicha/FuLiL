
/* gcc-trunk -O2+ */
int a;

void fn1 ()
{
    int b;
    b = 0;
    for (;; b--)   /* changed: post-increment b++ replaced with post-decrement b-- (unary operator on variable b) */
    {
        a = 0 < -9223372036854775807LL - 1 - b ? : 0;
    }
}

int main (void)
{
    return 0;
}