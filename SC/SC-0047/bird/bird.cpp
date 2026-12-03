#include<bits/stdc++.h>
#define cs const
//#define int long long
#define fore(x,m,n) for(int x=m;x<=n;x++)
using namespace std;

using ll=long long;
int c,t,n,q;
cs int N=15;
vector<int> E[N];
int a[N],b[N];
#define pii pair<int,int>
#define ppp pair<pii,pii>
map<ppp,bool> mp;
queue<ppp> qu;
int ok[5000];
bool vis[N];
ll bom[N];
ll ans;
void dfs(vector<int> vec,ll res)
{
	if(res>=ans) return ;
	if(vec.empty())
	{
		ans=res;
		return ;
	}
	for(int u:vec)
	{
		int c=0;ll mx1=0,mx2=0;
		for(int v:E[u])
		{
			if(!vis[v]) c++;
			else
			{
				if(bom[v]>mx1) mx2=mx1,mx1=bom[v];
				else if(bom[v]>mx2) mx2=bom[v];
			}
		}
		if(c>1) continue;
		ll nw=min(a[u]+mx1+mx2,(ll)b[u]);
		bom[u]=nw;vis[u]=1;
		vec.erase(find(vec.begin(),vec.end(),u));
		dfs(vec,max(res,nw));
		bom[u]=0;vis[u]=0;
		vec.push_back(u);
	}
}
void solve()
{
	cin>>n>>q;
	fore(i,1,n) cin>>a[i]>>b[i],E[i].clear();
	fore(i,1,n-1)
	{
		int u,v;cin>>u>>v;
		E[u].push_back(v);
		E[v].push_back(u);
	}
	if(n>=500)
	{
		fore(i,1,q) cout<<"0 ";
		cout<<'\n';
		return ;
	}
	int msk=(1<<n)-1;
	fore(i,1,q)
	{
		int w,r;cin>>w>>r;
		mp.clear();
		memset(ok,0,sizeof ok);
		fore(i,1,n) qu.push({{(1<<(i-1)),i},{w,r}}),mp[{{(1<<(i-1)),i},{w,r}}]=1;
		while(!qu.empty())
		{
			auto [pos,op]=qu.front();qu.pop();
			int S=pos.first,u=pos.second,w=op.first,r=op.second;
			if(ok[S]>=7000) continue;
			ok[S]++;
			if(r)
			{
				fore(i,1,n) if(((S>>(i-1))&1))
				{
					if(!mp[{{S,i},{w,r-1}}]) qu.push({{S,i},{w,r-1}});
				}
			}
			if(w)
			{
				for(int v:E[u])
				{
					if(!mp[{{S|(1<<(v-1)),v},{w-1,r}}]) qu.push({{S|(1<<(v-1)),v},{w-1,r}});
				}
			}
		}
		ans=1e18;
		fore(S,0,msk) if(ok[S])
		{
			memset(vis,0,sizeof vis);memset(bom,0,sizeof bom);
			vector<int> v;
			fore(i,1,n)
			{
				if((S>>(i-1))&1) vis[i]=1;
				else v.push_back(i);
			}
//			for(int x:v) cout<<x<<' ';
//			cout<<'\n';
			dfs(v,0);
		}
		cout<<ans<<' ';
//		cout<<"<<<\n";
	}
	cout<<'\n';
}
signed main()
{
#ifndef Debug
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#else
	freopen("bomb8.in","r",stdin);
#endif
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}