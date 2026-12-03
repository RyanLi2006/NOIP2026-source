#include<bits/stdc++.h>

using namespace std;

#define int long long
const int N=1e5+5,Max=1e16;
int i,n,q,fa[N],c,t,bom[N],ans,sum,led[N];
vector<int>g[N],roa;
struct bomb
{
	int a,b;
}bo[N];
bool cmp(bomb a,bomb b)
{
	if(a.a!=b.a)return a.a<b.a;
	return a.b<b.b;
}
/*
void yin(int u,
void chai(int u,int sum1,int sum2)
{
	for(auto v:g[u])led[v]--;
	if(sum1==w)
	{
		for(i=1;i<=n;i++)if(led[i]<=1)yin(i);
	}
	for(auto v:g[u])
	{
		roa.push_back(v);
		bom[v]=1;
		chai(v,sum+1,sum2);
	}
	if(sum2<j)
	{
		for(auto v:roa)
		{
			chai(v,sum1,sum2+1);
		}
	}
	* */
signed main()
{
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		int fl=1;
		for(i=1;i<=n;i++)cin>>bo[i].a>>bo[i].b;
		for(i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			fa[max(u,v)]=min(u,v);
			g[u].push_back(v);
			g[v].push_back(u);
			led[v]++,led[u]++;
			if(u!=i||v!=i+1)fl=0;
		}
		if(fl==1)
		{	
			int w1m=Max,w2m=Max,w3m=Max;
			for(i=1;i<=n;i++)
			{
				w1m=min(w1m,bo[i].a);
				if(i<n)w2m=min(w2m,min(bo[i].a+bo[i+1].a,bo[i].b));
				if(i>1&&i<n)w3m=min(w3m,min(bo[i-1].a+bo[i].a+bo[i+1].a,bo[i].b));
			}
			for(i=1;i<=q;i++)
			{
				int w,j;
				cin>>w>>j;
				if(w>=3)cout<<w1m<<' ';
				if(w==0)cout<<w3m<<' ';
				else cout<<w2m<<' ';
			}
			continue;
		}
		/*
		for(i=1;i<=n;i++)
		{
			roa.clear();
			memset(bom,0,sizeof bom);
			bom[u]=1,roa.push_back(u),ans=0;
			dfs(1,0,0);
			cout<<ans<<endl;
		}
		* */
	}
	return 0;
}
