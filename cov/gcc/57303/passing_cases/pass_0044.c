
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
    /* changed: inserted a goto to jump over the assignment of x.f0 to *l,
       then reuse *l below so the value written differs from the original */
    goto skip;
    *l = x.f0;
skip:
    if (p.f0)
    {
        *l = *l;
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}