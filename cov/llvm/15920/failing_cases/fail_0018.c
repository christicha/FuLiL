
int printf(const char *, ...);
signed char c;
signed char d;
int i;






int
main ()
{
    signed char limit = -16; /* CHANGED: replaced constant -16 in loop condition with variable 'limit' */
    for (c = 0; c > limit; --c)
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