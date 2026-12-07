
/* gcc-trunk -O2+ */
/* Change: original had no removable qualifier; also removed signed-overflow UB
   by making the loop counter arithmetic unsigned and bounding the loop.
   Variable 'a' remains non-qualified (no qualifier existed to remove). */
int a;

void fn1 ()
{
    unsigned int b;            /* changed: unsigned counter to avoid signed overflow UB */
    b = 0;
    for (; b < 10U; b++)       /* changed: finite bound so program terminates */
    {
        /* changed: use unsigned arithmetic; ternary kept but well-defined */
        a = (0U < (unsigned long long)(~0ULL) - b) ? 1 : 0;
    }
}

int main (void)                /* added: entry point for valid executable */
{
    fn1();
    return a;
}