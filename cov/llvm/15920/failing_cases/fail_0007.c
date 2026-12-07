
int printf(const char *, ...);
signed char c;
signed char d;
int i;

int
main ()
{
    for (c = 0; c > -16; --c)
    {
        int *j = &i;
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
        /* inserted loop: reuses c and j; runs a fixed number of iterations
           (terminating, side-effect free) so behavior is unchanged */
        while (c < 0)
        {
            *j = 1;
            break;
        }
    }
    printf ("%d\n", i);
    return 0;
}