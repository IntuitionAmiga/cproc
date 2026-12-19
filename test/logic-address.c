/* An address is a true operand of a constant || or &&. */
int x, y[4];
void f(void);
int a = 1 && &x;
int b = 0 || &y[2];
int c = &x && 0;
int d = 1 && f;
int e = 1 && "abc";
int g = &x || 0;
