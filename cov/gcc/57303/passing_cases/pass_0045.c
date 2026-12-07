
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
    /* CHANGED: inserted a goto that skips the conditional block,
       making the self-assignment unreachable. This changes behavior
       because the condition p.f0 is no longer evaluated for its effect
       path in the same way, while reusing existing variables. */
    goto skip;
    if (p.f0)
    {
        *l = *l;
    }
skip:
    return;
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}