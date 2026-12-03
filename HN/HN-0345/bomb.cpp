#include<bits/stdc++.h>
using namespace std;
bool vis[100005];
vector<int>v[100005];
int a[100005],b[100005],dis[15][15],ans,d[15],n,ww[15];
multiset<int>s;
void chk(int sum)
{
	int fl=0;
	for(int i=1;i<=n;i++)
	{
		if(d[i]<=1&&!vis[i])
		{
			int t=d[i];
			d[i]=0;
			int mx1=0,mx2=0;
			for(auto j:v[i])
			{
				if(!vis[j]) d[j]--;
				else
				{
					if(mx1<ww[j]) mx2=mx1,mx1=ww[j];
					else mx2=max(mx2,ww[j]);
				}
			}
			ww[i]=min(b[i],a[i]+mx1+mx2);
			vis[i]=1;
			chk(max(sum,ww[i]));
			vis[i]=0;
			ww[i]=0;
			fl=1;
			d[i]=t;
			for(auto j:v[i])
			{
				if(!vis[j]) d[j]++;
			}
		}
	}
	if(!fl) ans=min(ans,sum);
}
bool viss[1000005];
void dfs(int x,int w,int r)
{
	if(!s.empty())
	{
		int cnt=0,tot=0;
		auto it=s.end();
		it--;
		while(1)
		{
			if(cnt<r)
			{
				tot+=1;
				cnt++;
			}
			else tot+=*it;
			if(it==s.begin()) break;
			it--;
		}
		if(tot>w) return ;
	}
	vis[x]=1;
	for(auto j:v[x])
	{
		if(!vis[j]) d[j]--,d[x]--;
	}
	int p=0;
	for(int i=1;i<=n;i++) p=(p<<1)|vis[i];
	if(!viss[p])
	chk(0),viss[p]=1;
	for(int i=1;i<=n;i++)
	{
		if(!vis[i])
		{
			int fl=0;
			for(auto j:v[i])
			{
				if(vis[j]) fl=1;
			}
			if(!fl) continue;
			s.insert(dis[i][x]);
			dfs(i,w,r);
			s.erase(s.find(dis[i][x]));
		}
	}
	vis[x]=0;
	for(auto j:v[x])
	{
		if(!vis[j]) d[j]++,d[x]++;
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int op,t;
	cin>>op>>t;
	while(t--)
	{
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],v[i].clear(),d[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				dis[i][j]=100;
			}
			dis[i][i]=0;
		}
		for(int i=1;i<n;i++)
		{
			int x,y;
			cin>>x>>y;
			v[x].emplace_back(y);
			v[y].emplace_back(x);
			dis[x][y]=dis[y][x]=1;
			d[x]++;
			d[y]++;
		}
		for(int k=1;k<=n;k++)
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					dis[i][j]=min(dis[i][j],dis[i][k]+dis[k][j]);
				}
			}
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			for(int i=0;i<(1<<n);i++) viss[i]=0;
			ans=1e9;
			for(int i=1;i<=n;i++)
			{
				dfs(i,w,r);
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
