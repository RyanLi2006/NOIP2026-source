#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int c,t;
int n,q;
long long ans;
int p[N];
bool vis[N];
bool fail[N];
struct node
{
	int a,x;
}g[N];
bool cmp(node u,node v)
{
	return u.x<v.x;
}
void clear()
{
	memset(p,0,sizeof(p));
}
void dfs(int pos,long long b,long long r,int f)
{
	if(r<0||(pos==0&&f==-1)||(pos==n+1&&f==1))
	{
		ans=max(ans,b);
		return;
	}
	if(!vis[pos])
	{
		if(b>=g[pos].a)
		{
			vis[pos]=1;
			dfs(pos+f,b+g[pos].a,r-abs(g[pos+f].x-g[pos].x),f);
			vis[pos]=0;
		}
		else 
		{
			f=-f;
			if(fail[pos])
			{
				ans=b;
				return;
			}
			fail[pos]=1;
			dfs(pos+f,b,r-abs(g[pos+f].x-g[pos].x),f);
			fail[pos]=0;
		}
	}
	else dfs(pos+f,b,r-abs(g[pos+f].x-g[pos].x),f);
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>g[i].a;
		for(int i=1;i<=n;i++)cin>>g[i].x;
		sort(g+1,g+1+n,cmp);
		for(int i=1;i<=n;i++)p[i]=g[i].x;
		while(q--)
		{
			int b,y;
			long long r;
			cin>>b>>y>>r;
			int pt=lower_bound(p+1,p+1+n,y)-p;
			ans=0;
			if(pt>n)
			{
				cout<<b<<'\n';
				continue;
			}
			dfs(pt,b,r-abs(g[pt].x-y),1);
			cout<<ans<<' ';
		}
		clear();
	}
	return 0;
} 
