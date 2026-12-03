#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
#include<set>
#include<map>
#define int long long 
using namespace std;

const int N=5005,mod=1e9+7;

struct node
{
	int l,r,x;
};

int c,T,n,p,ans;
vector<int> a;
vector<int> vis;
vector<node> tem;
map<vector<int>,int> s;

void clear()
{
	a.clear();
	vis.clear();
	tem.clear();
	s.clear();
	ans=0;
}

int pw(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
			res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

void dfs(int k)
{
	if(!s.count(a))
	{
		int res=0;
		for(int i=1;i<=n;i++)
			res+=a[i];
		ans=(ans+pw(p,res))%mod;
		s[a]=1;
	}
	if(k==n+1)
		return ;
	vector<int> b=a;
	for(int i=0;i<tem.size();i++)
	{
		if(vis[i])
			continue;
		vis[i]=1;
		for(int x=tem[i].l;x<=tem[i].r;x++)
			a[x]=tem[i].x;
		dfs(k+1);
		a=b;
		vis[i]=0;
	}
}

void solve()
{
	cin>>n>>p;
	a.resize(n+5); 
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				tem.push_back(node{i,j,k});
			}
		} 
	}
	vis.resize(tem.size());
	dfs(1);
	cout<<ans<<endl; 
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
		clear();
	}
	return 0;
}
