static_assert(nullptr == nullptr);
static_assert(!(nullptr != nullptr));
static_assert(!nullptr);
static_assert(nullptr == 0);
static_assert((nullptr || 2) == 1);
void *arg(void *);
int f(int c, int *p) {
	typeof(nullptr) n;
	int *q;

	if (nullptr)
		return 1;
	if (p == nullptr || nullptr != p)
		q = c ? p : nullptr;
	else
		q = c ? nullptr : p;
	p = n;
	return arg(nullptr) == n && q == p && n == nullptr;
}
