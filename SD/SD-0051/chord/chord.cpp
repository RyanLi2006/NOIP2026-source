#include <iostream>
#include <cstdio>
#include <set>
#include <queue>
#include <cmath>
#include <algorithm>
#include <list>
#include <map>
#include <ctime>
#include <deque>
#define pii pair<int, int>
#define rep(i, l, r) for(int i = l;i <= r;++ i)
#define per(i, r, l) for(int i = r;i >= l;-- i)
#define ls(x) (x << 1)
#define rs(x) (x << 1 | 1)
using namespace std;
typedef long long ll;
inline int read()
{
	int s = 0, w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-'){w = -1;}ch = getchar();}
	while(isdigit(ch)) s = s * 10 + ch - 48, ch = getchar();
	return s * w;
}
inline ll gcd(ll a, ll b)
{
	if(!b) return a;
	if(!a) return b;
	return gcd(b, a % b);
}
ll a, b, c, k;
ll ans, x, cnt;
inline void solve()
{
	a = read(), b = read();
	if(a == b) return (void)(cout << a << '\n');
	if(a < b) swap(a, b);
	c = a - b;
	k = sqrt(c) + 1;
	ans = a * b;
	rep(i, 1, k)
	{
		if(c % i == 0)
		{
			if(b <= i) x = i - b;
			else x = ((b + i - 1) / i) * i - b;
			cnt = (a + x) / gcd(b + x, a - b) * (b + x);
			ans = min(ans, cnt);
			i = c / i;
			if(b <= i) x = i - b;
			else x = ((b + i - 1) / i) * i - b;
			cnt = (a + x) / gcd(b + x, a - b) * (b + x);
			ans = min(ans, cnt);
			i = c / i;
		}
	}
	cout << ans << '\n';
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	c = read(), t = read();
	while(t --) solve();
	return 0;
}
