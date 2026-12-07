
int printf(const char *, ...);
signed char c;
signed char d;
int i;






int
main ()
{
    for (c = 0; c > -16; --c)
    {
        /* Changed: modifier added to pointer target type (unsigned int) */
        unsigned int *j = (unsigned int *)&i;
        *j = 1;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}