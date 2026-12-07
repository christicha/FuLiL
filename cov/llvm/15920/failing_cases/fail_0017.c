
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
        /* inserted a while loop that reuses existing variables j and d */
        while (d < 0)
        {
            *j = *j + 1;
            d = d + 1;
        }
    }
    printf ("%d\n", i);
    return 0;
}