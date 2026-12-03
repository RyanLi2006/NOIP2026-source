#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int MAXN = 5005;
const ll mod = 1e9 + 7;
int c, t;
int n, p;
int a[MAXN];
ll dp[MAXN];

ll quick_pow(ll a, ll b)
{
	a %= mod;
	ll res = 1;
	while(b > 0)
	{
		if (b&1)	res = res*a%mod;
		a = a*a%mod;
		b >>= 1;
	}
	return res % mod;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		int cnt0 = 0, cnt1 = 0;
		for (int i = 1; i <= n; ++i)
		{
			cin >> a[i];
			if (a[i] == 0)	cnt0 ++;
			else	cnt1 ++;
		}
		ll sum = quick_pow(n+1, cnt0)*quick_pow(n, cnt1);
		cout << sum%mod << '\n';
	}
	return 0;
}
