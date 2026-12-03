#include <bits/stdc++.h>
using namespace std;
#define N 100010
#define M 200010
#define ll long long
#define eb emplace_back
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
int c,T,n,Q;
ll a[N],b[N],f[N],mx[N][4];
int head[N],ver[M],Next[M],tot;
int w[N],vis[N];
vector<int> v;
void ADD(int x,int y) {ver[++tot]=y;Next[tot]=head[x];head[x]=tot;}

int check(int x,int y)
{
	return 1;
}
void dfs1(int x,int fa)
{
	vis[x]=1;
	v.eb(x);
	mx[x][0]=mx[x][1]=mx[x][2]=0;
	for (int i=head[x];~i;i=Next[i])
	{
		int y=ver[i];
		if (y==fa) continue;
		dfs1(y,x);
		if (f[y]>mx[x][0]) mx[x][2]=mx[x][1],mx[x][1]=mx[x][0],mx[x][0]=f[y];
		else if (f[y]>mx[x][1]) mx[x][2]=mx[x][1],mx[x][1]=f[y];
		else if (f[y]>mx[x][2]) mx[x][2]=f[y];
	}
	f[x]=min(b[x],a[x]+mx[x][0]+mx[x][1]);
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int x,y;
	scanf("%d%d",&c,&T);
	while (T--)
	{
		tot=-1;
		scanf("%d%d",&n,&Q);
		for (int i=1;i<=n;i++) head[i]=-1;
		for (int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for (int i=1;i<n;i++) scanf("%d%d",&x,&y),ADD(x,y),ADD(y,x);
		while (Q--)
		{
			ll anss=0;
			scanf("%d%d",&x,&y);
			int p=(1<<n);
			for (int i=0;i<=p;i++)
			{
				ll ans=0;
				for (int j=0;j<n;j++) w[j+1]=(i>>j)&1;
				if (!check(x,y)) continue;
				for (int j=1;j<=n;j++)
				{
					if (vis[j]) continue;
					v.clear();
					dfs1(j,0);
					ll res=f[j];
					for (int k:v) dfs1(k,0),res=max(res,f[k]);
					ans+=res;
				}
				for (int j=1;j<=n;j++) vis[j]=0;
				anss=max(anss,ans);
			}
			printf("%lld\n",anss);
		}
		
	}
	return 0;
}
/*
bef4

*/

