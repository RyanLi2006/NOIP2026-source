#include<bits/stdc++.h>
#define pb push_back 
#define int long long
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N],d[N],pre[N];
vector <int> v[N];
namespace sub1
{
	int rt,sum=0,x[N];
	void dfs(int u,int fa)
	{
		if(v[u].size()==1)
		{
			x[u]=a[u];
			sum+=a[u];
			return ;
		}
		int k=0,maxx=0,cmax=0;
		for(int i=0;i<v[u].size();i++)
		{
			int v2=v[u][i];
			if(v2==fa) continue;
			dfs(v2,u);
			if(x[v2]>maxx)
			{
				cmax=maxx;
				maxx=x[v2];
			}else if(x[v2]>cmax) cmax=x[v2];
			k++;
		}
		if(k>=2)
		{
			x[u]=min(a[u]+maxx+cmax,b[u]);
			sum+=x[u];
		}else if(k==1)
		{
			x[u]=min(a[u]+maxx,b[u]);
			sum+=x[u];
		}else
		{
			x[u]=a[u];
			sum+=x[u];
		}
	}
	int query(int w,int r)
	{
		sum=0;
		dfs(rt,0);
		return sum;
	}
	void main()
	{
		rt=0;
		for(int i=1;i<=n;i++)
		{
			if(d[i]>1)
			{
				rt=i;
				break;
			}
		}
		if(!rt) rt=1;
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
			cout<<query(w,r)<<" ";
		}
		cout<<"\n";
	}
}
bool cmp(int x,int y)
{
	return x>y;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) v[i].clear(),d[i]=0;
	int ss=0;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],ss+=b[i];
	for(int i=1;i<=n-1;i++)
	{
		int u,v2;
		cin>>u>>v2;
		v[u].pb(v2);
		v[v2].pb(u);
		d[u]++,d[v2]++;
	}
	if(c==6)
	{
		sub1::main();
		return ;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n+1;i++) pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=q;i++)
	{
		int w,r;
		cin>>w>>r;
		cout<<ss-pre[w+1]<<" ";
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
提交前检查：
ce.
re.
ll. /0 越界越界越界

*/

