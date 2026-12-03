#include <cstdio>
#include <vector>
#include <cstring>
#include <algorithm>
#include <cstdlib>
using namespace std;
typedef long long int64;
const int LL = 2e5, Mod = 1e9 + 7;//×¢ÒâÄ£Êý
int C, T;
int64 A, B, Ans;
inline int64 read()
{
	int64 k = 0, f = 1;
	char t = getchar();
	while(t < '0' || t > '9')
	{
		if(t == '-')
			f = -1;
		t = getchar();
	}
	while(t >= '0' && t <= '9')
	{
		k = k * 10ll + t - '0';
		t = getchar();
	}
	return k * f;
}
inline int64 gcd(int64 x, int64 y)
{
	if(x < y)
		swap(x, y);
	if(y == 0)
		return x;
	return gcd(y, x % y);
}
inline int64 lcm(int64 x, int64 y)
{
	return x / gcd(x, y) * y;
}
inline void check(int64 x)
{
	int64 tmp = (B + x - 1) / x;
	Ans = min(Ans, lcm(A + x * tmp - B, x * tmp));
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	C = read(), T = read();
	while(T--)
	{
		A = read(), B = read();
		if(A == B)
		{
			printf("%lld\n", A);
			continue;
		}
		if(A < B)
			swap(A, B);
		Ans = lcm(A, B);
		int64 d = A - B;
		int64 tmp = max(1ll, (B + d - 1) / d);
		for(int64 i = 1; i * i <= tmp * d; i++)
		{
			if(tmp * d % i == 0)
			{
				if(i >= B)
					check(i);
				if(tmp * d / i >= B)
					check(tmp * d / i);
			}
		}
		printf("%lld\n", Ans);
	}
	return 0;
}
