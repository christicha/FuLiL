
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
        /* changed: inserted goto jumping into the inner loop body */
        goto d_loop;
        for (d = 0; d; d = d + 0)
        {
           d_loop:
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}