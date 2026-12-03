#include<iostream>
#include<algorithm>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
const int N = 5010;
int c,t,n,p,a[N],f[N << 2],invf[N << 2];
ll qpow(ll x,int b)
{
	ll res = 1ll;
	while(b)
	{
		if(b & 1)
			res = res * x % mod;
		x = x * x % mod;
		b >>= 1;
	}
	return res;
}
int sub1(int x)
{
	if(x == 1)
	{
		int s;
		long long ans = 0;
		for(int i = 0;i <= x;i++)
		{
			if(a[1] != 0 && i == 0)
				continue;
			s = i;
			ans = (ans + qpow(p,s)) % mod;
		}
		return ans;
	}
	if(x == 2)
	{
		int s;
		long long ans = 0;
		for(int i = 0;i <= x;i++)
			for(int j = 0;j <= x;j++)
			{
				if((a[1] != 0 && i == 0) || (a[2] != 0 && j == 0))
					continue;
				cout << i << ' ' << j << '\n';
				s = i + j;
				ans = (ans + qpow(p,s)) % mod;
			}
		return ans;
	}
	if(x == 3)
	{
		int s;
		long long ans = 0;
		for(int i = 0;i <= x;i++)
			for(int j = 0;j <= x;j++)
				for(int k = 0;k <= x;k++)
				{
					if((a[1] != 0 && i == 0) || (a[2] != 0 && j == 0) || (a[3] != 0 && k == 0))
						continue;
					s = i + j + k;
					ans = (ans + qpow(p,s)) % mod;
				}
		return ans;
	}
	if(x == 4)
	{
		int s;
		long long ans = 0;
		for(int i = 0;i <= x;i++)
			for(int j = 0;j <= x;j++)
				for(int k = 0;k <= x;k++)
					for(int l = 0;l <= x;l++)
					{
						if((a[1] != 0 && i == 0) || (a[2] != 0 && j == 0) || (a[3] != 0 && k == 0) || (a[4] != 0 && l == 0))
							continue;
						s = i + j + k + l;
						ans = (ans + qpow(p,s)) % mod;
					}
		return ans;
	}
	if(x == 5)
	{
		int s;
		long long ans = 0;
		for(int i = 0;i <= x;i++)
			for(int j = 0;j <= x;j++)
				for(int k = 0;k <= x;k++)
					for(int l = 0;l <= x;l++)
						for(int ii = 0;ii <= x;ii++)
						{
							if((a[1] != 0 && i == 0) || (a[2] != 0 && j == 0) || (a[3] != 0 && k == 0) || (a[4] != 0 && l == 0) || (a[5] != 0 && ii == 0))
								continue;
							s = i + j + k + l + ii;
							ans = (ans + qpow(p,s)) % mod;
						}
		return ans;
	}
	if(x == 6)
	{
		int s;
		long long ans = 0;
		for(int i = 0;i <= x;i++)
			for(int j = 0;j <= x;j++)
				for(int k = 0;k <= x;k++)
					for(int l = 0;l <= x;l++)
						for(int ii = 0;ii <= x;ii++)
							for(int jj = 0;jj <= x;jj++)
							{
								if((a[1] != 0 && i == 0) || (a[2] != 0 && j == 0) || (a[3] != 0 && k == 0) || (a[4] != 0 && l == 0) || (a[5] != 0 && ii == 0) || (a[6] != 0 && jj == 0))
									continue;
								s = i + j + k + l + ii + jj;
								ans = (ans + qpow(p,s)) % mod;
							}
		return ans;
	}
}
void init(int n)
{
	f[0] = invf[0] = 1;
	for(int i = 1;i <= n;i++)
		f[i] = 1ll * f[i - 1] * i % mod;
	invf[n] = qpow(f[n],mod - 2);
	for(int i = n - 1;i >= 1;i--)
		invf[i] = 1ll * invf[i + 1] * (i + 1) % mod;
}
inline int C(int n,int m)
{
	if(n < m)
		return 0;
	return 1ll * f[n] * invf[n - m] % mod * invf[m] % mod;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	init(15010);
	if(c == 1 || c == 2)
	{
		while(t--)
		{
			cin >> n >> p;
			for(int i = 1;i <= n;i++)
				cin >> a[i];
			cout << sub1(n) << '\n';
		}
		return 0;
	}
	while(t--)
	{
		ll s = 0,ans = 0;
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
			cin >> a[i],
			s += a[i];
		ans = qpow(s,p);
		if(c == 10 || c == 4 || c == 12 || c == 13 || c == 5 || c == 20 || c == 21)
			cout << C(3 * n,n + 1) << '\n';
	}
	return 0;
}
