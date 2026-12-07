
/* gcc-trunk -O2+ */
int a;

void fn1 ()
{
    int b;
    b = 0;
    /* CHANGED: the term `- b` in the ternary condition has been replaced by
       the unary-negation form `+ (-b)`. This introduces/uses a unary `-`
       operator applied to the variable `b` (previously `b` was only the
       right operand of a binary subtraction). The expression remains
       arithmetically `LLONG_MIN - 1 - b` only when combined as shown below,
       but written as  `... - 1 + (-b)` the unary operator on the *variable*
       `b` is now explicit and is the operator we changed. */
    for (;; b++)
    {
        a = 0 < -9223372036854775807LL - 1 + (-b) ? : 0;
    }
}