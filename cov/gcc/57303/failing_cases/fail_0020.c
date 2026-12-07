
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
    /* changed: reuse variable p.f0 and insert a goto */
    *l = x.f0;
    if (p.f0)
    {
        goto assign_self; /* changed: jump forward */
    }
    goto done; /* changed: skip the self-assignment when condition is false */
assign_self:
    *l = *l;
done:
    return;
}

int
main ()
{
    foo(y.f0);
    printf("%d\n", y.f0.f0); // //###@@@### KEEP THIS LINE
    return 0; // //###@@@### KEEP THIS LINE
}