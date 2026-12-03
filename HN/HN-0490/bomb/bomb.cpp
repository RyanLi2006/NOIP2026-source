#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[200010],b[200010];
vector<int> v[200010];
int w[1000010],r[1000010];
int f[200010];
int ans=LONG_LONG_MAX;
void ddfs(int u,int mx)
{
	if(u<1)
	{
		ans=min(ans,mx);
		return ;
	}
	for (int i=1;i<=n;i++)
	{
		if(f[i]!=-1) continue;
		int sss=0;
		vector<int> vvv;
		for (int j=0;j<(int)v[i].size();j++)
		{
			if(!f[i]) sss++;
			else vvv.push_back(f[i]);
		}
		sort(vvv.begin(),vvv.end());
		if((int)vvv.size()==0) f[i]=min(a[i],b[i]);
		else if((int)vvv.size()==1) f[i]=min(a[i]+vvv[0],b[i]);
		else
		{
			int tttt=vvv.size();
			tttt--;
			f[i]=min(a[i]+vvv[tttt]+vvv[tttt-1],b[i]);
		}
		mx=max(mx,f[i]);
		ddfs(u-1,mx);
		f[i]=-1;
	}
}
void dfs(int x,int ww,int rr,int u)
{
	if(f[x]==-1) u--;
	f[x]=0;
	ddfs(u,0);
	if(ww>0)
	{
		for (int i=0;i<(int)v[x].size();i++)
			dfs(v[x][i],ww-1,rr,u);
	}
	if(rr>0)
	{
		for (int i=1;i<=n;i++)
			if(f[i]==0)
				dfs(i,ww,rr-1,u);
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for (int i=1;i<n;i++)
		{
			int x,y;
			scanf("%lld%lld",&x,&y);
			v[x].push_back(y);
			v[y].push_back(x);
		}
		for (int i=1;i<=q;i++)
		{
			scanf("%lld%lld",&w[i],&r[i]);
			ans=LONG_LONG_MAX;
			for (int i=1;i<=n;i++)
			{
				memset(f,-1,sizeof(f));
				dfs(i,w[i],r[i],n);
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
