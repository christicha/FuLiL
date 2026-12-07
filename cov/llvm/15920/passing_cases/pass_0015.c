
int printf(const char *, ...);
signed char c;
signed char d;
int i;

int
main ()
{
    /* changed: removed the unary '-' operator, so the loop condition is `c > 16` instead of `c > -16` */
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