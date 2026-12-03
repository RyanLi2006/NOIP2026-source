#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int c, T;
ll a, b;
void check(ll &ans, ll i)
{
	ll aa = (a + i - 1) / i * i;
	ll bb = (b + i - 1) / i * i;
	ans = min(ans, aa / __gcd(aa, bb) * bb);
}
void solve()
{
	cin >> a >> b;
	ll ans = 1e18;
	ll c = abs(a-b);
	if (c == 0)
	{
		cout << a << '\n';
		return;
	}
	for (ll i = 1; i * i <= c; i++)
	{
		if (c % i == 0)
		{
			check(ans, i);
			check(ans, c/i);
		}
	}
//	return ans;
	cout << ans << '\n';
}
//ll s(ll a, ll b)
//{
////	cin >> a >> b;
//	ll L = a / __gcd(a, b) * b;
//	ll ans = L, pos = 0;
//	
//	for (int x = 1; x <= L; x++) if (ans > (a+x) / __gcd(a+x, b+x) * (b+x)) ans = (a+x) / __gcd(a+x, b+x) * (b+x);
//	return ans;
//}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while (T--) solve();
	
//	for (int i = 1; i <= 100; i++)
//		for (int j = 1; j <= 100; j++)
//		{
//			if (s(i, j) != solve(i, j))
//			{
//				cout << i << ' ' << j << ' ' << s(i, j) << ' ' << solve(i,j)<< '\n';
//				cout << "sb\n";
//				return 0;
//			}
////			s(i, j);
//		}
	return 0;
}
// lcm(a,b) >= a,b
// x <= lcm(a,b)
// |a-b| ºÜÖØÒª 
