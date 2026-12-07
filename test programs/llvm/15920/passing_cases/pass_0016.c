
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
        /* changed: added a goto that jumps over the inner loop body */
        goto skip;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
        skip:;
    }
    printf ("%d\n", i);
    return 0;
}