#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007 
#define int long long

int a[5005];

int qpow(int a, int n)
{
	int res = 1;
	while (n)
	{
		if (n & 1) res = res * a % MOD;
		a = a * a % MOD;
		n >>= 1;
	}
	return res;
}

void solve()
{
	int n, p;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	int mx = n * n;
	int ans = 1;
	if (mx % 2 == 0) 
	{
		for (int i = 1; i <= mx / 2; i++) ans = (ans + qpow(p, i) * i) % MOD;
		for (int i = mx / 2 + 1; i <= mx; i++) ans = (ans + qpow(p, i) * (2 * i - mx / 2)) % MOD;
	}
	else
	{
	 	for (int i = 1; i <= mx / 2 + 1; i++) ans = (ans + qpow(p, i) * i) % MOD;
		for (int i = mx / 2 + 2; i <= mx; i++) ans = (ans + qpow(p, i) * (2 * i - mx / 2 - 1)) % MOD;
	}
	cout << ans << "\n";
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

