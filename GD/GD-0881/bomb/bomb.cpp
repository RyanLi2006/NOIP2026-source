#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=4e5+100;
const ll INF=1e18;
int n,q;
ll a[N],b[N];
vector<int>e[N];
bool vis[N];
bool cmp(int &x,int &y)
{
	return a[x]>a[y];
}
void dfs(int u,int fa,ll &res,ll &mv)
{ll ma=0,mai;
	for(int v:e[u])
	{
		if(v==fa)continue;
		if(ma<a[v])ma=a[v],mai=v;
	}
	res+=ma,mv--;
	vis[mai]=1;
	if(mv>=0)
	dfs(mai,u,res,mv);
	return;
}
ll solve(ll mv,ll ch)
{ll res=0,ma=0,mai,ans=0;
for(int i=1;i<=n;++i)vis[i]=0;
for(int i=1;i<=n;++i)
if(ma<a[i])ma=a[i],mai=i;
res+=ma;
vis[mai]=1;
	int st=mai,fa=-1;
	ma=0;
	if(mv)
	dfs(st,fa,res,mv);
	for(int i=1;i<=n;++i)
	{
		if(!vis[i])
		{ll temp=INF;
		ll ma1=0,ma2=0;
			for(int v:e[i])
			{
				if(vis[v]==0)continue;
				if(ma1<a[v])
				{
					ma2=ma1;
					ma1=a[v];
				}
				else if(ma2<a[v])
				ma2=a[v];
			}
			temp=min(b[i],a[i]+ma1+ma2);
			ans=max(ans,temp);
		}
	}
	return ans;
}
int main()
{
freopen("bomb.in","r",stdin);
freopen("bomb.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);cout.tie(nullptr);
int c,T;
cin>>c>>T;
while(T--)
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	cin>>a[i]>>b[i];
	for(int i=1;i<n;++i)
	{
		int u,v;
		e[u].emplace_back(v);
		e[v].emplace_back(u);
	}
	for(int i=1;i<=q;++i)
	{
		ll w,r;
		cin>>w>>r;
		if(w+r>n)cout<<"0 ";
		else cout<<solve(w,r)<<" ";
	}
}
return 0;
}
