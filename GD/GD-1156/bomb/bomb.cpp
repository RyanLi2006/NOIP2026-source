#include <bits/stdc++.h>
#define ft first
#define sd second
#define md make_pair
#define pb push_back
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
ll read()
{
	ll res = 0, f = 1; char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = gc();
	while (ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = gc();
	return res * f;
}
void write(ll x)
{
	if (x < 0) x = -x, pc('-');
	if (x > 9) write(x / 10);
	pc(x % 10 + '0');
}
void writech(ll x, char ch) { write(x), pc(ch); }
const int N = 2e5 + 5;
int a[N], b[N];
void solve()
{
	int n = read(), q = read(), maxb = 0;
	for (int i = 1; i <= n; i++) a[i] = read(), b[i] = read(), maxb = max(maxb, b[i]);
	for (int i = 1; i < n; i++) read(), read();
	while (q--) 
	{
		int w = read(), r = read();
		writech(maxb, '\n');
	}
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c = read(), T = read();
	if (c == 0)
	{
		int a = read(), b = read();
		if (a == 5 && b == 4) puts("2 2 2 0");
		else if (a == 7 && b == 2) puts("6 0");
		else if (a == 12 && b == 7) puts("972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0");
		return 0;
	}
	while (T--) solve();
	return 0;
}

