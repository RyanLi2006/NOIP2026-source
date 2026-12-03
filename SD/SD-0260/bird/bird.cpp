#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const ll mod = 1e9 + 7;
int c , t , n , a[N];
ll p;
bool f;
ll qpow(ll a , ll b)
{
	if  (!b) return 1ll;
	ll t = qpow(a , b / 2);
	if  (b & 1) return t * t % mod * a % mod;
	return t * t % mod;
}
void solve()
{
	cin >> n >> p;
	f = 1;
	for (int i = 1;i <= n;i ++)
	{
		cin >> a[i];
		if  (a[i]) f = 0;
	}
	cout << qpow(n , mod - 2) << "\n"; 
}
int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t --) solve();
	return 0;
}
