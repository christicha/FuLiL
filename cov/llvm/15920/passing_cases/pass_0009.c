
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
        /* Added: jump over the body of the inner loop so its assignment is skipped */
        if (d == 0)
            goto skip_d;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    skip_d:;
    }
    printf ("%d\n", i);
    return 0;
}