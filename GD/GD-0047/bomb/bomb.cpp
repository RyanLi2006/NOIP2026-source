# include <cstdio>
# include <algorithm>
# define int long long  
using namespace std;
const int inf=10000000000;
int cid,T,n,Q,a[300007],b[300007],c[72][72],s[72],sum,f[6007][22][22];
int mi[72],dp[6007],bz2[72],du[72],cz[72];
void dg1(int ans)
{
	int cc=0;
	for(int i=1;i<=n;i++)
	{
		if(cz[i]==1&&du[i]<=1)
		{
			cc++;
			int px[72],px1=0;
			for(int j=1;j<=c[i][0];j++)
			{
				if(cz[c[i][j]]==1) continue;
				px[++px1]=s[c[i][j]];
			}
			sort(px+1,px+px1+1);
			cz[i]=0;
			if(px1==0) s[i]=min(a[i],b[i]);
			if(px1==1) s[i]=min(a[i]+px[px1],b[i]);
			if(px1>=2) s[i]=min(a[i]+px[px1]+px[px1-1],b[i]);
			for(int j=1;j<=c[i][0];j++) du[c[i][j]]--;
			dg1(max(ans,s[i]));
			for(int j=1;j<=c[i][0];j++) du[c[i][j]]++;
			cz[i]=1;
		}
	}
	if(cc==0) sum=min(sum,ans);
}
void does(int x)
{
	for(int i=1;i<=n;i++)
	{
		if(x&mi[i-1]) cz[i]=0;
		else cz[i]=1;
	}
	for(int i=1;i<=n;i++) du[i]=s[i]=0;
	for(int i=1;i<=n;i++)
	{
		if(cz[i]==0) continue;
		for(int j=1;j<=c[i][0];j++) du[i]+=cz[c[i][j]];
	}
	sum=inf;
	dg1(0);
	dp[x]=sum;
	//printf("%lld %lld\n",x,sum);
}
void dg2(int x,int z1,int z2,int zt)
{
	int ss=bz2[x];
	if(bz2[x]==0) bz2[x]=1,zt+=mi[x-1];
	sum=min(sum,dp[zt]);
	if(f[zt][z2][x]>=z1)
	{
		bz2[x]=ss;
		return;
	}
	f[zt][z2][x]=z1;
	//printf("x=%lld z1=%lld z2=%lld z3=%lld\n",x,z1,z2,zt);
	for(int i=1;i<=c[x][0];i++)
	{
		if(z1>0) dg2(c[x][i],z1-1,z2,zt);
	}
	for(int i=1;i<=n;i++)
	{
		if(bz2[i]==0) continue;
		if(z2>0) dg2(i,z1,z2-1,zt);
	}
	bz2[x]=ss;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	mi[0]=1;
	for(int i=1;i<=60;i++) mi[i]=mi[i-1]*2;
	for(int happy=1;happy<=T;happy++)
	{
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<=n;i++) c[i][0]=0;
		for(int i=1;i<n;i++)
		{
			int x,y;
			scanf("%lld%lld",&x,&y);
			c[x][++c[x][0]]=y;
			c[y][++c[y][0]]=x;
		}
		for(int i=0;i<mi[n];i++) does(i);
		for(int happy=1;happy<=Q;happy++)
		{
			int x,y;
			scanf("%lld%lld",&x,&y);
			for(int i=0;i<mi[n];i++)
			for(int j=0;j<n;j++)
			for(int k=1;k<=n;k++)
				f[i][j][k]=-1;
			x=min(x,2*n-1),y=min(y,n-1);
			sum=inf;
			for(int i=1;i<=n;i++) dg2(i,x,y,0);
			printf("%lld ",sum);
		}
		printf("\n");
	}
	return 0;
}
