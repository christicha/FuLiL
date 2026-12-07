
int printf(const char *, ...);
signed char c;
signed char d;
int i;




int
main ()
{
    /* CHANGED: `c = 0` -> `c = d` (d is a global initialized to 0, so behavior is preserved) */
    for (c = d; c > -16; --c)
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