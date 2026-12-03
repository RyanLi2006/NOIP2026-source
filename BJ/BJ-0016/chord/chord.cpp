#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = (l), i##KON = (r); i <= i##KON; ++i)
#define per(i, l, r) for(int i = (l), i##KON = (r); i >= i##KON; --i)
#define eb emplace_back
using namespace std;
using ll = long long;
constexpr ll N{}, inf{0x3f3f3f3f3f3f3f3f};
ll tid, T, a, b;
ll g(ll a, ll b, ll d)
{
	ll c1 = (a + d - 1) / d, c2 = (b + d - 1) / d;
	return c1 * c2 * d;
}
ll f(ll a, ll b) // a > b
{
	if(a == b)
		return a;
	ll c = a - b, ans = inf;
	for(ll i = 1; i * i <= c; ++i) if(c % i == 0)
	{
		ans = min(ans, g(a, b, i));
		ans = min(ans, g(a, b, c / i));
	}
	return ans;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(cin >> tid >> T; T--;)
	{
		cin >> a >> b;
		if(a < b)
			swap(a, b);
		cout << f(a, b) << "\n";
	}
	return 0;
}