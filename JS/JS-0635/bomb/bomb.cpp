#include <bits/stdc++.h>
#define int long long
using namespace std;
int c[200005],mid,a[200005],b[200005],dp[2005][2005],siz[200005],tdp[2005],Subid,T,n,Q,all;
vector<int> g[200005];
bool cmp(int x,int y){return c[x]>c[y];}
void dfs(int u,int fa)
{
	int max1=0,max2=0;
	int cnt=0;
	for(auto v:g[u]) if(v!=fa)
	{
		dfs(v,u);
		if(c[v]>=max1) max2=max1,max1=c[v];
		else if(c[v]>=max2) max2=c[v];
	}
	c[u]=min(b[u],a[u]+max1+max2);
	// if(mid==0) cerr<<"@@@@@@@ "<<u<<' '<<c[u]<<endl;
	for(auto v:g[u]) if(v!=fa) cnt+=(c[v]>mid);
	siz[u]=0;
	if(!cnt&&c[u]<=mid) return ;
	++all;
	if(!cnt)
	{
		siz[u]=1;
		dp[u][1]=0;dp[u][0]=1;
		return ;
	}
	dp[u][0]=0;
	for(auto v:g[u]) if(v!=fa&&c[v]>mid)
	{
		for(int i=0;i<=siz[u]+siz[v];i++) tdp[i]=1e18;
		for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[v];j++) tdp[i+j]=min(tdp[i+j],dp[u][i]+dp[v][j]);
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++) dp[u][i]=tdp[i];
	}
	dp[u][0]+=(fa!=0);
	// cerr<<"::::"<<mid<<' '<<u<<' '<<siz[u]<<endl;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&Subid,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",a+i,b+i),g[i].clear();
		// cerr<<"@@@@ "<<n<<' '<<Q<<endl;
		for(int i=1,u,v;i<n;i++) scanf("%lld%lld",&u,&v),g[u].emplace_back(v),g[v].emplace_back(u);
		// cerr<<"????? "<<Q<<endl;
		while(Q--)
		{
			int x,y;scanf("%lld%lld",&x,&y);
			int l=-1,r=4e9;
			while(l+1!=r)
			{
				mid=l+r>>1;bool flag=1;
				for(int i=1;i<=n;i++)
				{
					all=0;dfs(i,0);
					if(all-1+dp[i][min(siz[i],y+1)]<=x)
					{
						// cerr<<"::::"<<mid<<' '<<i<<' '<<dp[i][min(siz[i],y+1)]<<endl;
						r=mid,flag=0;
						break;
					}
				}
				if(flag) l=mid;
			}
			printf("%lld ",r);
		}
		printf("\n");
	}
	return 0;
}