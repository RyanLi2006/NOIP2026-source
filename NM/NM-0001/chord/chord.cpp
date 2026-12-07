#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(x, y, z) for(ll x = y; x <= z; x++)
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll gtc(ll b, ll ys)
{
	ll bs = b / ys;
	if(bs * ys < b) bs++;
	return bs * ys - b;
}
void sov()
{
	ll a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	if(a == b) return cout << a << '\n', void();
	ll ans = a * b; // 下面小心溢出
	const ll c = a - b;
	{
		ll x = gtc(b, c);
		__int128 res = (a + x) / __gcd(a + x, b + x) * (__int128)(b + x);
		if(res < ans) ans = res;
	}
	f(gg, 1, 1e4) if(c % gg == 0)
	{
		ll x = gtc(b, gg);
		__int128 res = (a + x) / __gcd(a + x, b + x) * (__int128)(b + x);
		if(res < ans) ans = res;
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	ll c, t;
	cin >> c >> t;
	while(t--) sov();
	return 0;
}
