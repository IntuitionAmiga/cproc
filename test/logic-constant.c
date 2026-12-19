static_assert((0 || 3) == 1);
static_assert((5 && 7) == 1);
int a = 2 && 0.5;
int b = 0.25 && 0.0;
int c = 0.0 || 2;
int d = 1 || 1 / 0;
int e[0 || 3];
int f(int x) {
	switch (x) {
	case 0 || 2: return 7;
	}
	return 0;
}
