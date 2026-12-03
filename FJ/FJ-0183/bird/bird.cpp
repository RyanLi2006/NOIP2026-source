#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5050;
const int mod = 1e9 + 7;
int c, T;
ll f[N], b[N], s[N];
int n;
ll p;
ll qpow(ll a, ll b)
{
	ll res = 1;
	while (b)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
ll pre[505][505];
ll calc(int l, int r, ll p)
{
	int k = r - l + 1;
	return (pre[k][r] - pre[k][l-1] + mod) % mod;
}
void solve()
{
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> b[i];
	if (n == 1)
	{
		if (b[1] == 1) cout << p << '\n';
		else cout << (qpow(p, b[1]) + p) % mod << '\n';
		return;
	}
	
	for (int i = 1; i <= n; i++)
	{
		pre[i][0] = 0;
		for (int j = 1; j <= n; j++) pre[i][j] = (pre[i][j-1] + qpow(p, i*j)) % mod;
	}
//	for (int i = 1; i <= n; i++) s[i] = s[i-1] + b[i];
	
//	for (int i = 1; i <= n; i++) 
//		for (int j = i; j <= n; j++)
//		{
//			cout << i << ' ' << j << ' ' << calc(i, j, p) << '\n';
//		}
	
	f[0] = 1;
//	s[0] = 1;
	for (int i = 1; i <= n; i++) 
	{
		for (int j = 1; j <= i; j++)
		{
			(f[i] += (s[j-1]+1) * calc(j, i, p) % mod) %= mod;
		}
		s[i] = (s[i-1] + f[i]) % mod;
//		cout << s[i] << ' ' << f[i] << '\n';
	 } 
	cout << (s[n] + 1) % mod << '\n';
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
// P^{\sum b} = p^b*p^b.....
// 考虑前i个数，所有方案的和
// 那考虑最后一个有涂色的位置 
