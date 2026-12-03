#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
/*
HN-0393
luogu uid: 792595(wbw_121124)
12:00 Emacs(GUI) 好玩!能玩snake :-)

您的大脑存在问题需要重启

我故意换成CRLF,算了还是改回去










kewu!!!!!!!!!!!!!!baolizhale
*/
const int N = 4e5 + 5;
int id,t,n,q,a[N],b[N],c[N],ans,d,e;
vector<int>nbr[N],s;
bitset<N>vis;
bool check(int x)
{
	int sum=0;
	for(auto&nxt:nbr[x])
		sum+=!vis[nxt];
	return sum<=1;
}
int work(int x)
{
	int maxi=0,maxn=0;
	for(auto&nxt:nbr[x])
		if(vis[nxt])
			if(maxi<c[nxt])
			{
				swap(maxi,maxn);
				maxi=c[nxt];
			}
			else if(maxn<c[nxt])
				maxn=c[nxt];
	return c[x]=min(a[x]+maxn+maxi,b[x]);
}
void dfs1(int x,int dis=0)
{
	vis[x]=true;
	s.push_back(x);
	dis=max(work(x),dis);
	if(dis>ans)
	{
		s.pop_back();
		vis[x]=false;
		return;
	}
	if((int)s.size()==n)
	{
		ans=min(ans,dis);
		s.pop_back();
		vis[x]=false;
		return;
	}
	for(int i=1;i<=n;i++)
		if(!vis[i]&&check(i))
			dfs1(i,dis);
	s.pop_back();
	vis[x]=false;
	return;
}
void dfs(int x,int cnt,int tot,bool f=false)
{
	if(!ans)
		return;
	bool ff=vis[x];
	if(!ff)
		s.push_back(x),vis[x]=true;
	if(cnt==d)
	{
		for(auto&y:s)
			c[y]=0;
		if((int)s.size()==n)
			return ans=0,void();
		for(int i=1;i<=n;i++)
			if(!vis[i]&&check(i))
				dfs1(i);
		if(!ff)
			s.pop_back(),vis[x]=false;
		return;
	}
	if(tot<e&&!f)
		for(auto&nxt:s)
			dfs(nxt,cnt,tot+1,true);
	if(!ans)
		return;
	for(auto&nxt:nbr[x])
		dfs(nxt,cnt+1,tot,false);
	if(!ans)
		return;
	if(!ff)
		s.pop_back(),vis[x]=false;
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>id>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i],nbr[i].clear();
		for(int i=1;i<n;i++)
		{
			int x,y;
			cin>>x>>y;
			nbr[x].push_back(y);
			nbr[y].push_back(x);
		}
		while(q--)
		{
			ans=LLONG_MAX>>2;
			cin>>d>>e;
			s.clear();
			vis.reset();
			for(int i=1;i<=n&&ans;i++)
				dfs(i,0,0);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	// cerr<<'\n'<<clock()<<'\n';
	return 0;
}