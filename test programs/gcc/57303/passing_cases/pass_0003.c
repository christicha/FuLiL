
int printf(const char *, ...); // //###@@@### KEEP THIS LINE
struct S0
{ int f0; };
struct S1
{
    struct S0 f0;
};
struct S1 x = { {0} };
struct S1 y = { {1} };

static void
foo (struct S0 p)
{
    struct S0 *l = &y.f0;
    *l = x.f0;
    if (p.f0)
    {
        /* CHANGED: inserted a loop that reuses variables; executes a bounded
         * number of iterations and leaves *l unchanged in value. */
        int i;
        for (i = 0; i < p.f0; i++)
        {
            *l = *l;
        }
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}