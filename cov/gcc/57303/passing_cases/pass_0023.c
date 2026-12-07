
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
    /* changed: removed unary '*' operators applied to variable 'l' */
    l = &x.f0;              /* was: *l = x.f0; */
    l = &y.f0;              /* was: *l = *l; (kept side effect removed) */
    if (p.f0)
    {
        /* no dereference on l; nothing to reassign */
    }
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}