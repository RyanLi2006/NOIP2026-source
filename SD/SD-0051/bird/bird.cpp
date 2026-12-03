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
#include <cstring>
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
const int mod = 1e9 + 7;
inline ll ksm(ll a, int n)
{
	ll ans = 1;
	while(n)
	{
		if(n & 1) ans = ans * a % mod;
		a = a * a % mod;
		n >>= 1;
	}
	return ans;
}
int c, t;
int n, N, p, K;
int a[5003], S[5003];
ll w;
ll ans;
bool vis[700003];
int cnt;
int lg[12];
inline void dfs(int x)
{
	if(vis[x]) return;
	vis[x] = 1;
	int st;
	rep(i, 1, n)
	{
		rep(j, 1, i)
		{
			st = x;
			rep(l, j, i)
			{
				cnt = st / lg[l - 1];
				cnt %= 10;
				st -= cnt * lg[l - 1];
				st += i * lg[l - 1];
			}
			dfs(st);
			rep(k, i + 1, n)
			{
				cnt = st / lg[k - 1];
				cnt %= 10;
				st -= cnt * lg[k - 1];
				st += i * lg[k - 1];
				dfs(st);
			}
		}
	}
}
inline void solve0()
{
	int st = 0;
	ans = 0;
	lg[0] = 1;
	rep(i, 1, 7) lg[i] = lg[i - 1] * 10;
	rep(i, 1, n) st += lg[i - 1] * a[i];
	memset(vis, 0, sizeof vis);
	dfs(st);
	rep(i, 0, 666679)
	{
		if(vis[i])
		{
			cnt = 0, K = i;
			while(i)
			{
				cnt += i % 10;
				i /= 10;
			}
			i = K;
			ans += ksm(p, cnt);
			if(ans >= mod) ans -= mod;
		}
	}
	cout << ans << '\n';
}
inline void solve()
{
	n = read(), p = read(), w = 1, S[0] = 0;
	N = n * n;
	rep(i, 1, n) a[i] = read(), S[i] = S[i - 1] + a[i];
	if(n <= 6) return solve0();
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	c = read(), t = read();
	while(t --) solve();
	return 0;
}
