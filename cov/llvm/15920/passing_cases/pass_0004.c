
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
        /* changed: inserted a goto statement that jumps into the inner loop body's continuation,
           reusing the existing variables; the goto target is placed after the inner loop */
        goto after_inner;
        for (d = 0; d; d = d + 0)
        {
           *j = 0;
        }
      after_inner:
        /* changed: empty label; control flow continues normally */
        ;
    }
    printf ("%d\n", i);
    return 0;
}