#include <bits/stdc++.h>

#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=r;i>=l;i--)
#define c1(x) __builtin_popcount(x)
#define lowbit(x) x&-x
#define pb push_back
#define int long long
#define db double

using namespace std;

typedef pair<int,int> pii;

void chkmax(int &a,int b){if(b>a) a=b;}
void chkmin(int &a,int b){if(b<a) a=b;}

const int N=13;
int c,n,q,a[N],b[N],p[N],w[N],ans;
vector<int> g[N]; 
unordered_map<int,int> mp;
bool vis[N];

int check(int st)
{
	int len=0;
	rep(i,1,n) 
		if(!((st>>(i-1))&1))
			p[++len]=i;
	int ress=1e18;
	do
	{
		rep(i,1,n) vis[i]=0,w[i]=1e12;
		rep(i,1,n) if((st>>(i-1))&1) vis[i]=1,w[i]=0;
		bool flag=1;
		int res=0;
		rep(i,1,len)
		{
			int u=p[i];
			int cnt=0;
			vector<int> v;
			for(int j:g[u])
			{
				if(!vis[j]) cnt++;
				else v.pb(w[j]);
			}
			if(cnt>1)
			{
				flag=0;
				break;
			} 
			sort(v.begin(),v.end(),greater<int>());
			if(v.size()>=2) w[u]=min(a[u]+v[0]+v[1],b[u]);
			else if(v.size()==1) w[u]=min(a[u]+v[0],b[u]);
			else w[u]=min(a[u],b[u]);
			vis[u]=1;
			res=max(res,w[u]);
		}
		if(!flag)
		{
			continue;
		}
		ress=min(res,ress);
	}
	while(next_permutation(p+1,p+1+len));
	return ress;
}

void dfs(int u,int st,int w,int r)
{
	if(!w&&!r)
	{
		if(!mp[st])
		{
			mp[st]++;
			ans=min(ans,check(st));
		}
		return;
	}
	if(r)
	{
		rep(i,1,n)
			if((st>>(i-1))&1)
				dfs(i,st,w,r-1);
	}
	if(w)
	{
		for(int v:g[u])
			dfs(v,st|(1<<(v-1)),w-1,r); 
	}
}

void solve()
{
	cin>>n>>q;
	rep(i,1,n)
	{
		cin>>a[i]>>b[i]; 
	}
	rep(i,1,n) g[i].clear();
	rep(i,1,n-1)
	{
		int u,v;
		cin>>u>>v;
		g[u].pb(v);
		g[v].pb(u);
	}
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		ans=1e18;
		rep(i,1,n) dfs(i,(1<<(i-1)),w,r);
		mp.clear();
		cout<<ans<<" ";
	}
	cout<<"\n";
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	IOS
	int T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/

