enum E1 : unsigned char { A1, B1, C1 = 254, D1 };
static_assert(A1 == 0 && B1 == 1 && D1 == 255);
static_assert(sizeof(enum E1) == 1);
enum E2 : unsigned { A2, B2 };
static_assert(B2 == 1);
enum E3 : unsigned long long { A3, B3 };
static_assert(B3 == 1);
enum E4 : bool { A4, B4 };
static_assert(B4 == 1);
