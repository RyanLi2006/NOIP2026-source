#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const ll MOD = 1e9 + 7;
const ll N = 5e3 + 7;

ll n, p, a[N], ans;

ll qpow(ll A, ll B)
{
	ll res = 1;
	while(B)
	{
		if(B & 1) res = 1ll * res * A % MOD;
		A = 1ll * A * A % MOD;
		B >>= 1;
	}
	return res;
}

namespace sub1
{
	const ull B = 73;
	ll d[N], tmp[20];
	ull hs()
	{
		ull res = 0;
		for(int i = 1; i <= n; i++)
			res = res * B + d[i];
		return res;
	}
	unordered_map<int,int> mp;
	void dfs(ll t)
	{
		if(t > n)
		{
			ull get = hs();
			if(!mp.count(get))
			{
				mp[get] = 1;
				ll sum = 0;
				for(int i = 1; i <= n; i++)
				{
					sum += d[i];
//					cout << d[i] << " ";
				}
//				cout << endl;
				(ans += qpow(p, sum)) %= MOD;
			}
			return ;
		}
		dfs(t + 1);
		int tmp[20];
		for(ll i = 1; i <= n; i++)
		{
			for(int j = i; j <= n; j++)
			{
				for(int c = i; c <= j; c++)
				{
					for(int k = i; k <= j; k++)
					{
						tmp[k] = d[k];
						d[k] = c;
					}
					dfs(t + 1);
					for(int k = i; k <= j; k++)
					{
						d[k] = tmp[k];
					}
				}
			}
		}
	}
	void _main_()
	{
		ans = 0;
		cin >> n >> p;
		for(ll i = 1; i <= n; i++)
		{
			cin >> a[i];
			d[i] = a[i];
		}
		dfs(1);
		cout << ans << "\n";
	}
} ;

namespace sub2
{
	const ull B = 73;
	ll d[N], w[N], vis[N];
	ull hs()
	{
		ull res = 0;
		for(int i = 1; i <= n; i++)
			res = res * B + d[i];
		return res;
	}
	unordered_map<ull,int> mp;
	void dfs(int t)
	{
		if(t > n)
		{
			ull get = hs();
			if(!mp.count(get))
			{
				mp[get] = 1;
				int sum = 0;
				for(int i = 1; i <= n; i++)
					sum += d[i];
				(ans += qpow(p, sum)) %= MOD;
			}
			return ;
		}
		dfs(t + 1);
		int tmp[20];
		for(int i = 1; i <= w[t]; i++)
		{
			for(int j = w[t]; j <= n; j++)
			{
				for(int k = i; k <= j; k++)
				{
					tmp[k] = d[k];
					d[k] = w[t];
				}
				dfs(t + 1);
				for(int k = i; k <= j; k++)
				{
					d[k] = tmp[k];
				}
			}
		}
	}
	void dfz(int t)
	{
		if(t > n)
		{
			dfs(1);
			return ;
		}
		for(int i = 1; i <= n; i++)
		{
			if(vis[i]) continue ;
			vis[i] = 1;
			w[t] = i;
			dfz(t + 1);
			vis[i] = 0;
		}
	}
	void _main_()
	{
		ans = 0;
		cin >> n >> p;
		for(ll i = 1; i <= n; i++)
		{
			cin >> a[i];
			d[i] = a[i];
		}
		dfz(1);
		cout << ans << "\n";
	}
} ;

int main()
{
//	freopen("bird2.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	ll cid, _;
	cin >> cid >> _;
	while(_--)
	{
		sub1::_main_();
	}
	return 0;
}
