int signedops(int a, int b) { return (a + b) * (a - b); }
int increment(int i) { return i++ + ++i; }
long cast(int n) { return (int)((unsigned)n + 0x7fffffffu); }
unsigned unsignedops(unsigned a, unsigned b) { return a * b + a - b; }
long wide(long a, long b) { return a + b; }
