#include<algorithm>
#include<iostream>
#include<fstream>
#include<vector>
using namespace std;
#define cin lyc
#define cout lmy
ifstream cin("bomb.in");
ofstream cout("bomb.out");
int n,q,nn,cnt,leaf,mark,id[15];
long long cost[15],a[15],b[15];
vector<int> g[15];
bool dfs0(int i,int f=0)
{
	if(!(mark&(1<<(i-1))))	return false;
	cnt++;
	int son=0;
	for(int v:g[i])
		if(v!=f)
			son+=dfs0(v,i);
	if(son==0 || (f==0 && son==1))	leaf++;
	return true;
}
long long dfs1(int u,int f=0,long long add=0)
{
	if(!id[u])	id[u]=f?id[f]:++nn;
	long long me=min(a[u]+add,b[u]);
	long long sum=me;
	for(int v:g[u])
		if(v!=f && !(mark&(1<<(v-1))))
			sum=max(sum,dfs1(v,u,me));
	return sum;
}
void mian()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)	g[i].clear();
	for(int i=1;i<=n;i++)	cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++)	cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		long long ans=1e18;
		for(mark=1;mark<(1<<n);mark++)
		{
			cnt=leaf=nn=0;
			for(int i=1;i<=n && !cnt;i++)
				if(mark&(1<<(i-1)))
					dfs0(i);
			if(cnt!=__builtin_popcount(mark))	continue;
			if(leaf>r+2 || cnt>w+1)	continue;
			for(int i=1;i<=n;i++)	cost[i]=1e9,id[i]=0;
			for(int i=1;i<=n;i++)
				if(!(mark&(1<<(i-1))))
				{
					int cnt=0;
					long long u;
					for(int x:g[i])
						cnt+=!(mark&(1<<(x-1)));
					if(cnt<=1)
						u=dfs1(i),cost[id[i]]=min(cost[id[i]],u);
				}
			long long sum=0;
			for(int i=1;i<=nn;i++)
				sum=max(sum,cost[i]);
			ans=min(ans,sum);
		}
		cout<<ans<<" \n"[!q];
	}
}
int main()
{
	int c,t;
	cin>>c>>t;
	while(t--)	mian();
}