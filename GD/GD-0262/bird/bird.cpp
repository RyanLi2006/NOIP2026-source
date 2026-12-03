#include<cstdio>
#define ll long long
using namespace std;
int p,n,cnt;
ll ans;
const int N=5010;
const ll Mod=1e9+7;
int a[N],g[N][N];
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%Mod;
		a=a*a%Mod;
		b>>=1;
	}
	return res;
}
bool chk()
{
	for(int i=1;i<=cnt;i++)
	{
		bool ok=false;
		for(int j=1;j<=n;j++)
			if(a[j]!=g[i][j])
			{
				ok=true;
				break;
			}
		if(!ok) return false;
	}
	cnt++;
	for(int i=1;i<=n;i++)
		g[cnt][i]=a[i];
	return true;
}
void dfs(int x)
{
	if(chk())
	{
		int s=0;
		for(int i=1;i<=n;i++)
			s=(s+a[i])%Mod;
		ans=(ans+qpow(p,s))%Mod;
	}
	else return;
	int b[10];	
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++)
			{
				for(int t=j;t<=k;t++)
					b[t]=a[t];
				for(int t=j;t<=k;t++)
					a[t]=i;
				dfs(x+1);
				for(int t=j;t<=k;t++)
					a[t]=b[t];
			}
	return;			
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		cnt=ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
