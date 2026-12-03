#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=20+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int n,q;
vector<int> G[N];
void clr()
{
	for(int i=1;i<=n;i++) G[i].clear();
}
int a[N],b[N];
int d[N],vis[N];
int maxn1[N],maxn2[N];
int cnt;
void dfs1(int u,int fa,int s)
{
	vis[u]=2;
	for(auto v:G[u])
	{
		if(v==fa) continue;
		if(!(s&(1<<(v-1)))) continue;
		dfs1(v,u,s);
		d[u]++,d[v]++;
	}
}
bool check(int s,int num)
{
	cnt=0;
	for(int i=1;i<=n;i++) d[i]=vis[i]=maxn1[i]=maxn2[i]=0;
	int rt=0;
	for(int i=1;i<=n;i++)
	{
		if(s&(1<<(i-1)))
		{
			rt=i;
			break;
		}
	}
	dfs1(rt,0,s);
	int tot=0;
	for(int i=1;i<=n;i++) tot+=vis[i];
	if(tot!=__builtin_popcount(s)) return 0;
	tot=0;
	for(int i=1;i<=n;i++) tot+=(d[i]==1);
	if(tot-1>num) return 0;
	return 1;
}
set<int> st;
bool inst[N];
int ans;
void dfs(int res)
{
	if(!st.size())
	{
		ans=min(ans,res);
		return ;
	}
	vector<int> v;
	for(auto x:st) v.push_back(x);
	for(auto x:v)
	{
		st.erase(x);
		res=max(res,min(a[x]+maxn1[x]+maxn2[x],b[x]));
		vis[x]=1;
		for(auto t:G[x])
		{
			if(vis[t]) continue;
			d[t]--;
			int m1=maxn1[t],m2=maxn2[t];
			maxn2[t]=max(maxn2[t],min(a[x]+maxn1[x]+maxn2[x],b[x]));
			if(maxn1[t]<maxn2[t]) swap(maxn1[t],maxn2[t]);
			if(d[t]<=1&&!inst[t]) inst[t]=1,st.insert(t);
			dfs(res);
			maxn1[t]=m1,maxn2[t]=m2;
			if(inst[t]) st.erase(t),inst[t]=0;
			d[t]++;
		}
		vis[x]=0;
		st.insert(x);
	}
}
void solve()
{
	clr();
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u); 
	}
	ans=inf;
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		for(int s=1;s<(1<<n);s++)
		{
			if(__builtin_popcount(s)>w+1) continue;
			if(!check(s,r)) continue;
			int res=-inf;
			for(int i=1;i<=n;i++)
			{
				if(vis[i]) continue;
				bool fl=0;
				for(auto v:G[i]) if(!vis[v]) d[i]++,fl=1;
				if(!fl) vis[fl]=1,res=max(res,min(a[i],b[i]));
			}
			st.clear();
			for(int i=1;i<=n;i++) if(d[i]==1) st.insert(i),inst[i]=1;
			dfs(res);
		}
	}
	cout<<ans<<endl;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
