/* A conversion to bool compares with zero; it does not truncate. */
enum e : bool { no, yes };
bool a = 2, b = 256, c = 0.5, d = 0.0, e = -1;
enum e f = (enum e)2;
static_assert((bool)2 == 1);
static_assert((bool)0.25 == 1);
enum e
g(int x)
{
	return (enum e)x;
}
