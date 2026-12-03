#include <bits/stdc++.h>
using namespace std;
#define int long long
int C, T;
const int N = 5010, mod = 1e9 + 7;
int ksm(int x, int y)
{
	int res = 1;
	while(y)
	{
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res % mod;
}
int c[N], inv[N];
int cal(int n, int m)
{
	return c[n] * inv[m] % mod * inv[n - m] % mod;
}
int n, p;
int a[N];
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	c[0] = c[1] = inv[0] = inv[1] = 1;
	for(int i = 2; i <= 5000; i++)
	{
		c[i] = c[i - 1] * i % mod;
		inv[i] = (mod - mod / i * inv[mod % i] % mod) % mod;
		//cout << c[i] << " " << inv[i] << "\n";
	}
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> p;
		int op = 0;
		for(int i = 1; i <= n; i++) cin >> a[i], op += a[i];
		int ans = ksm(p, op);
		for(int i = 1; i <= n; i++)
		{
			int res;
			if(n - 2 > i) res = cal(n - 2, i);
			else res = 1;
			ans = (ans + ksm(p, res)) % mod;
		}
		cout << ans << "\n";
	}
}