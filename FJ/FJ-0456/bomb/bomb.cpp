#include<bits/stdc++.h>
using namespace std;
const int N=200005;
vector<int> v[N];
#define ll long long
ll a[N],b[N];
int w,r;
bool vis[1<<12][13][24][24];
int n;
void dfs(int S,int x,int ww,int rr)
{
	if(vis[S][x][ww][rr]) return;
	if(ww>=n+n || rr>=n+n) return;
	vis[S][x][ww][rr]=1;
	for(int y:v[x])
	{
		dfs(S|(1<<(y-1)),y,ww+1,rr);
	}
	for(int i=0;i<n;i++) if((1<<i)&S) dfs(S,i+1,ww,rr+1);
}
int c[N];
int main()
{
	freopen("bomb.in","r",stdin);;
	freopen("bomb.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)
	{
		int Q;
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",a[i],&b[i]);
		for(int i=1;i<n;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
			v[x].push_back(y);
			v[y].push_back(x);
		}
		for(int i=0;i<(1<<n);i++) for(int j=1;j<=n;j++) for(int k=0;k<n+n;k++) for(int l=0;l<n+n;l++) vis[i][j][k][l]=0; 
		for(int i=1;i<=n;i++) dfs((1<<(i-1)),i,0,0);
		while(Q--)
		{
			int w,r;
			scanf("%d%d",&w,&r);
			ll ans=1e18;
			for(int i=0;i<(1<<n);i++)
			{
				bool flag=0;
				for(int j=1;j<=n;j++) if(f[i][j][w][r]) flag=1;
				if(flag)
				{
					for(int j=1;j<=n;j++) c[j]=0; 
					int now=i;
					int ans=0;
					for(int ii=1;ii<=n;ii++)
					{
						for(int x=1;x<=n;x++) if((S&(1<<(x-1)))==0)
						{
							int cnt=0;
							for(int y:v[x]) if(!(S&(1<<(y-1)))) cnt++;
							if(cnt<=1)
							{
								priority_queue<int> pq;
								for(int y:v[x]) if((S&(1<<(y-1))) if(!(i&(1<<(y-1)))) pq.push(c[y]);
								c[x]=0;
								if(pq.size()) c[x]+=pq.top(),pq.pop();
								if(pq.size()) c[x]+=pq.top(),pq.pop();
								c[x]=min(c[x],b[x]);
							}
						}
					}
					ll anss=0;
					for(int j=1;j<=n;j++) anss+=c[j];
					ans=min(ans,anss);
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
