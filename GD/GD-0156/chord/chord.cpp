#include <bits/stdc++.h>
#define ll long long
#define PII pair<int, int>
#define i128 __int128
#define vi vector<int>
using namespace std;
const int maxn = 2e5 + 5;
int c, t;
ll a, b;
void solve()
{
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b || a == 1) cout << b << '\n';
	else if(b - a == 1) cout << a * b << '\n';
	else
	{
		ll d = b - a;
		ll ans = (b + d - 1) / d * d;
		ans = (a + ans - b) * ans / __gcd(a + ans - b, ans);
//		cout << ans << '\n';
		for(ll i = 1; i <= sqrt(d); i++)
		{
			if(d % i == 0)
			{
				ll x = d / i;
				if(x >= a) ans = min(ans, (b + x - a) * x / __gcd(b + x - a,x));
				if(i >= a) ans = min(ans, (b + i - a) * i / __gcd(b + i - a, i));
			} 
		}
		cout << ans << '\n';
	}
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
