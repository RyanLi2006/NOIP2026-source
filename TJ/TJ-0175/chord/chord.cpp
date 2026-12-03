#include <bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define pre(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
using namespace std;
typedef long long ll;
template<typename T> inline void chmin(T &x, T y) { x = min(x, y); }
template<typename T> inline void chmax(T &x, T y) { x = max(x, y); }
// 900000001 999999991 => 999999900
// maybe 168pts, can i win?
//constexpr int N = ;
int T; ll a, b;
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll solve(ll x)
{
	ll d = (x - a % x) % x;
	return (a + d) * (b + d) / x;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%*d%d", &T);
	while (T --)
	{
		scanf("%lld%lld", &a, &b);
		if (a == b) { printf("%lld\n", a); continue; }
		// let (a+x) | (b+x) ?
		// no.
		// gcd(a,b) <= abs(a-b).
		if (a > b) swap(a, b);
		ll t = b - a, ans = a * b / gcd(a, b);
		for (ll i = 1; i * i <= t; ++ i)
		{
			if (t % i) continue;
			chmin(ans, min(solve(i), solve(t / i)));
		} 
//		printf("%lldqwq\n", d);
		printf("%lld\n", ans);
	}
	return 0;
}

