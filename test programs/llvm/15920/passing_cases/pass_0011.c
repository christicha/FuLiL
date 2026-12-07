
int printf(const char *, ...);
signed char c;
signed char d;
volatile int i;  /* changed: added 'volatile' qualifier to i */






int
main ()
{
    for (c = 0; c > -16; --c)
    {
        volatile int *j = &i;  /* changed: pointer must match volatile-qualified type */
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}