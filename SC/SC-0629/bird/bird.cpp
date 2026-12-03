#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
map <vector <int>,int> mp;
vector <int> v;
int n,p,ans;
bool vis[15];
int qpow(int x,int y)
{
	int z=1,d=x;
	for(;y;y>>=1)
	{
		if(y&1) z=z*d%mod;
		d=d*d%mod;
	}
	return z;
}
void calc(vector <int> s)
{
	int sum=0;
	for(int i=1;i<=n;i++) sum+=s[i];
	ans+=qpow(p,sum);
}
void dfs(int st,vector <int> s)
{
	if(st>n)
	{
		if(!mp[s])
		{
			calc(s);
			mp[s]=1;
		}
		return;
	}
	dfs(st+1,s);
	vector <int> t=s;
	for(int now=1;now<=n;now++)
	{
		if(vis[now]) continue;
		vis[now]=1;
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				s[r]=now;
				if(l>now||r<now) continue;
				dfs(st+1,s);
			}
			for(int r=l;r<=n;r++) s[r]=t[r];
		}
		vis[now]=0;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		v.clear();v.push_back(0);mp.clear();
		for(int i=1;i<=n;i++) 
		{
			int x;cin>>x;
			v.push_back(x);
		}
		dfs(1,v);
		cout<<ans<<'\n';
	}
	return 0;
}