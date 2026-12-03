#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
#define mk make_pair
#define ld long double
#define mt make_tuple
bool ST;
int n,q;
vector<int> g[200010];
ll a[200010],b[200010];
ll res[1<<12],num[200010];
bool tag[200010],vis[200010];
int d[200010];
map<tuple<int,int,int,int>,ll> mp;
ll dfs(int x,int s,int w,int r)
{
//	cerr<<x<<" "<<(((1<<n)-1)^s)<<" "<<w<<" "<<r<<" "<<res[((1<<n)-1)^s]<<"\n";
	if(mp.find(mt(x,s,w,r))!=mp.end())return mp[mt(x,s,w,r)];
	ll ans=res[((1<<n)-1)^s];
	if(w)
	{
		for(int y:g[x])
		{
			ans=min(ans,dfs(y,s|(1<<(y-1)),w-1,r));
		}
	}
	if(r)
	{
		for(int i=0;i<n;++i)if((s>>i)&1)ans=min(ans,dfs(i+1,s,w,r-1));
	}
	return mp[mt(x,s,w,r)]=ans;
}
void solve()
{
	mp.clear();
	cin>>n>>q;
	for(int i=1;i<=n;++i)g[i].clear();
	for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
	for(int i=1;i<n;++i)
	{
		int u,v;
		cin>>u>>v;
		g[u].pb(v);
		g[v].pb(u);
	}
	for(int i=0;i<(1<<n);++i)
	{
		for(int j=0;j<n;++j)
		{
			if((i>>j)&1)tag[j+1]=1;
			else tag[j+1]=0;
		}
		ll sum=0;
		for(int j=1;j<=n;++j)d[j]=g[j].size(),vis[j]=0;
		for(int j=1;j<=n;++j)
		{
			if(tag[j])
			{
				for(int k:g[j])d[k]--;
				d[j]=0;
			}
		}
		queue<int> q;
		for(int j=1;j<=n;++j)
		{
			if(!tag[j]&&d[j]<=1)q.push(j);
			if(tag[j])vis[j]=1,num[j]=0;
		}
		while(!q.empty())
		{
			int x=q.front();
			q.pop();
			vis[x]=1;
			vector<ll> vec;
			for(int y:g[x])if(vis[y])vec.pb(num[y]);
			sort(vec.begin(),vec.end(),greater<ll>());
			num[x]=a[x];
			for(int i=0;i<min(2,(int)vec.size());++i)num[x]+=vec[i];
			num[x]=min(num[x],b[x]);
			sum+=num[x];
			for(int y:g[x])
			{
				if(!vis[y])
				{
					d[y]--;
					if(d[y]<=1)q.push(y);
				}
			}
		} 
		res[i]=sum;
//		if(i==95)for(int j=1;j<=n;++j)cerr<<num[j]<<" ";
//		cerr<<"\n";
	}
	res[0]=0;
	while(q--)
	{
		int w,r;
		ll ans=0x3f3f3f3f3f3f3f3f;
		cin>>w>>r;
		for(int i=1;i<=n;++i)
		{
			ans=min(ans,dfs(i,1<<(i-1),w,r));
//			cerr<<"\n\n\n\n\n";
		}
		cout<<ans<<" \n"[q==0];
	}
}
bool ED;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	cerr<<"\ntime used: "<<1.0*clock()/CLOCKS_PER_SEC*1000<<"ms\n";
	cerr<<"memory used: "<<abs(&ST-&ED)/1024.0/1024.0<<"mb\n";
	return 0;
}
/*
0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2


*/
