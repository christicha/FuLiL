
int printf(const char *, ...);
signed char c;
signed char d;
int i;

/* Inserted function: reads and writes through pointer, keeping i defined behavior */
int helper(int *p)
{
    *p = 1;
    return *p;
}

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
        /* CHANGED: inserted function call reusing variable i via j */
        *j = helper(j);
    }
    printf ("%d\n", i);
    return 0;
}