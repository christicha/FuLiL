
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
    /* changed: made pointer l point to a const-qualified view of y.f0,
       so writes through other means must not occur; we instead avoid
       modifying y through l by using a local copy. */
    const struct S0 *l = &y.f0;
    struct S0 tmp = x.f0;
    (void)l;
    if (p.f0)
    {
        tmp = tmp;
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}