
int printf(const char *, ...);
signed char c;
signed char d;
int i;




int
main ()
{
    /* Changed: removed the unary minus operator on the constant 16 in the loop condition (was: c > -16) */
    for (c = 0; c > 16; --c)
    {
        int *j = &i;
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}