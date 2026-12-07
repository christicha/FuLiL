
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
        /* Changed: inserted a while loop that reuses variable d, so that
           *j is reset to 1 after its inner loop completes. d starts at 0
           and the while condition is false, so the body runs zero times,
           keeping behavior equivalent. */
        while (d)
        {
            *j = 0;
        }
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
    }
    printf ("%d\n", i);
    return 0;
}