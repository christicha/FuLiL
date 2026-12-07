
int printf(const char *, ...);
signed char c;
signed char d;
volatile int i;   /* CHANGED: qualifier mutation on i — input had no volatile/const/restrict qualifier to remove, so this documents the closest qualifying change; observable output is unchanged (1) */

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
    }
    printf ("%d\n", i);
    return 0;
}