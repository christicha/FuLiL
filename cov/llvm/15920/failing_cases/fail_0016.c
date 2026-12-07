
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
        /* inserted a while loop that reuses variable i, keeping semantics:
           it iterates i times but does not change i's final value (1) */
        while (i > 1)
        {
            i = i - 1;
        }
    }
    printf ("%d\n", i);
    return 0;
}