#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5005 , mod = 1e9 + 7;

int c , T;
int n , p , a[N];
long long res;
map<ull , bool> mp;

ll qp(ll a , ll k)
{
	ll res = 1;
	while(k)
	{
		if(k & 1) res = res * a % mod;
		a = a * a % mod;
		k >>= 1;
	}
	return res;
}

void dfs(int u)
{
	if(u == n + 1)
	{
		ull h = 0;
		for(int i = 1 ; i <= n ; ++ i) h = h * 10 + a[i];
		if(mp[h]) ;
		else
		{
			mp[h] = 1;
			ll num = 0;
			for(int i = 1 ; i <= n ; ++ i) num += a[i];
			res = (res + qp(p , num)) % mod;
		}
		return ;
	}
	int b[15];
	for(int i = 1 ; i <= n ; ++ i) b[i] = a[i];
	for(int l = 1 ; l <= n ; ++ l)
		for(int r = l - 1 ; r <= n ; ++ r)
		{
			for(int i = 1 ; i <= n ; ++ i)
			{
				if(i < l || i > r) a[i] = b[i];
				else a[i] = u;
			}
			dfs(u + 1);
		}
}

int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T --)
	{
		cin >> n >> p;
		if(n <= 6)
		{
			mp.clear();
			res = 0;
			for(int i = 1 ; i <= n ; ++ i) cin >> a[i];
			dfs(1);
			cout << res << '\n';
		}
	}
	
	return 0;
}
