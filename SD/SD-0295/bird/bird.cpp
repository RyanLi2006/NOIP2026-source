#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int N=5010;
vector <ll> a; 
map <vector <ll>,bool> mp;
ll ans=0,n,p;

ll po(ll x,ll y)
{
	if (y==0) return 1;
	if (y==1) return x;
	int t=po(x,y/2);
	if (y%2==0) return t*t%mod;
	return t*t%mod*x%mod;
}

void dfs(vector <ll> v)
{
	if (mp[v]) return ;
	
	ll sum=0;
	for (int i=1;i<=n;i++) sum=(sum+v[i-1])%mod;
	mp[v]=1;
	ans=(ans+po(p,sum))%mod;
	
	for (int len=1;len<=n;len++)
	{
		for (int l=1;l<=n-len+1;l++)
		{
			int r=l+len-1;
			for (int x=l;x<=r;x++)
			{
				for (int i=l;i<=r;i++) v[i-1]=x;
				dfs(v);
			}
		}
	}
}

void solve()
{
	a.clear();
	mp.clear();
	cin >> n >> p;
	for (int i=1;i<=n;i++)
	{
		int ai;
		cin >> ai;
		a.push_back(ai);
	}
	dfs(a);
	
	cout << ans << "\n";
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c,t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
