#include<iostream>
#include<cstdio>
#include<vector>
#include<map>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5010;
int n,p;
ll ans;
map <vector <int>,bool> vis;
vector <int> a,b;
ll qp(ll a,ll b)
{
	ll res = 1;
	while(b)
	{
		if(b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs(int dep)
{
	if(dep == n)
	{
		vis[a] = true;
		return;
	}
	for(int i = 0;i < n;i++)
	{
		dfs(dep + 1);
		for(int j = 0;j < n;j++)
		{
			int l = j,r = i;
			if(l > r)
				swap(l,r);
			for(int k = l;k <= r;k++)
				b[k] = a[k],a[k] = i + 1;
			dfs(dep + 1);
			for(int k = l;k <= r;k++)
				a[k] = b[k];
		}
	}
}
void Solve()
{
	vis.clear();
	ans = 0;
	cin >> n >> p;
	a.resize(n),b.resize(n);
	for(int i = 0;i < n;i++)
		cin >> a[i];
	dfs(0);
	for(map <vector <int>,bool> :: iterator it = vis.begin();it != vis.end();it++)
	{
		ll sum = 0;
		for(int x : (*it).first)
			sum += x;
		ans = (ans + qp(p,sum)) % mod;
	}
	cout << ans << '\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
		Solve();
	return 0;
}

