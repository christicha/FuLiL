
short a;
int b = 1, f;
char c, e = 1;
long long d;




// Changed: replaced variable 'i' with existing variable 'm' in the declaration below (declaration of 'i' removed; 'm' reused)
static short fn1() {
    unsigned g, h = 0;
    // int i = 0 || d * (b | e); (removed)
    int m = -b; // moved up: now initializes m before use, originally declared after j/l/k
    char j = a << m, l = a; // Changed: 'i' -> 'm'
    short k;
    if (m < b) {
        k = m = b;
        g = (k || l) / (b / e);
        if (b) // //###@@@### KEEP THIS LINE
            printf("g_95=%lld\n", (long long)a); // //###@@@### KEEP THIS LINE
    }// //###@@@### KEEP THIS LINE
    a = b = m;
    if (j || e) {
        h = g;
        m = m; // Changed: was 'i = m;' -- assignment becomes m = m, i replaced by m
        g = j * k / (m - d); // Changed: 'i' -> 'm'
        if (m)
            b = j && b;
        e = b * (h & d) || g;
    }
    b = m; // Changed: was 'b = i;' -- 'i' -> 'm'
    char n = e || h | d;
    e = m < d & k / n; // Changed: was 'i' -> 'm'
    return f;
}

int main() {
    if (fn1())
        if (c)
lbl_2043:
            goto lbl_2043;
    return 0;
}