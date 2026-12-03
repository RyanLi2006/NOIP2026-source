#include <bits/stdc++.h>
#define int __int128
#define eb emplace_back
#define endl putchar('\n')
using namespace std;
int read()
{
	int sum = 0, f = 1;
	char ch = getchar();
	for (ch;ch < '0' || ch > '9';ch = getchar()) if (ch == '-') {f = -1;}
	for (ch;ch >= '0' && ch <= '9';ch = getchar()) sum = sum * 10 + ch - '0';
	return sum * f;
}
void write(int x)
{
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
void gmin(int &x, int y)
{
	if (y < x) x = y;
}
const int inf = 1e20;
int CID, T;
int calc(int a, int x)
{
	return (a % x == 0 ? 0 : x - a % x);
}
int solve(int a, int b)
{
	if (a == b) return a;
	if (a < b) swap(a, b);
	int lim = a - b;
	int ret = inf;
	for (int i = 1;i * i <= lim;i++)
	{
		if (lim % i) continue;
		int gcd, tmpa, tmpb;
		gcd = i;
		tmpa = calc(a, gcd);
		tmpb = calc(b, gcd);
	 	gmin(ret, (a + tmpa) * (b + tmpb) / gcd);
	 	//-------
	 	gcd = lim / i;
		tmpa = calc(a, gcd);
		tmpb = calc(b, gcd);
	 	gmin(ret, (a + tmpa) * (b + tmpb) / gcd);
	}
	return ret;
	//似乎并不一定需要补到a - b
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	CID = read(), T = read();
	while (T--)
	{
		int a = read(), b = read();
		write(solve(a, b)), endl;
	}
	return 0;
}
/*
首先，T <= 100，考虑O(1e6)处理单次询问

打表发现，最大公约数最大为a - b

但是，又不一定要取到a - b

同样打表发现，gcd取a - b的因数的时候都可以

10:04 update：

其实这并不是瞎搞

注意到a / (a - b) - b / (a - b) == 0

所以a % (a - b) == b % (a - b)

所以，a - b必然是满足条件的一个最大公约数

但是，a - b不一定会使答案最小

于是，我们枚举a - b的因数即可

注意特判a = b

时间复杂度O(T sqrt(V))
*/
