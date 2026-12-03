#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int mod = 1e9+7;
const int N = 5e3+5;
ll c,t,n,p;
ll mo[N*N],sump[N],a[N],sum[N];

ll qpow(ll m,ll n)
{
	ll ans = 1,a = m;
	while (n)
	{
		if (n & 1) ans = (ans*a)%mod;
		a = (a*a)%mod;
		n /=2;
	}
	return ans;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> c;
	if (c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c== 20 || c == 21)
	{
		cin >> t;
		while (t--)
		{
			cin >> n >> p;
			ll ans = 0;
			for (int i = 1;i <= n;i++)
			{
				cin >> a[i];
			}
			for (int l = 1;l <= n;l++)
			{
				for (int r = l;r <= n;r++)
				{
					ll q = qpow(p,r-l+1);
					ans += ((qpow(q,l)*((qpow(q,r-l+1)-1+mod)%mod))%mod)*qpow(q-1,mod);
					ans %= mod;
				}
			}
			cout << ans << '\n';
		}
		return 0;
	}
	cin >> t;
	while (t--)
	{
		cin >> n >> p;
		ll cnt = 0;
		mo[0] = 1;
		for (int i = 1;i <= n*n;i++)
		{
			mo[i] = (mo[i-1]*p)%mod;
			sump[i] = sump[i-1]+mo[i];
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
			if (a[i] == i) cnt++;
			sum[i] = sum[i-1]+a[i];
		}
		ll ans = mo[sum[n]];
		if (p == 1)
		{
			for (int l = 1;l <= n;l++)
			{
				for (int r = 1;r <= n;r++)
				{
					ans = (ans+r-l+1)%mod;
				}
			}
		}
		else
		{
			for (int l = 1;l <= n;l++)
			{
				for (int r = l;r <= n;r++)
				{
					ll q = mo[r-l+1];
					ll fz = (mo[(r-l+1)*(r-l+1)]-1+mod)%mod;
					fz = fz*qpow(p,sum[l-1]+sum[n]-sum[r]+(r-l+1)*l)%mod;
					ll fm = qpow(q-1,mod-2);
					ans = (ans+fz*fm)%mod;
				}
			}
		}
		ans -= cnt*mo[sum[n]];
		while (ans < 0) ans += mod;
		ans %= mod;
		cout << ans << '\n';
	}
	
	return 0;
}
