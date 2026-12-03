# include <map>
# include <cstdio>
# define int long long
# define mod 1000000007
using namespace std;
int cid,T,n,P,a[5007],b[5007],sum,c[5007],dp1[272727],dp2[272727],mi[72];
map <int,int> bz;
int pow1(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y%2==1) ans=ans*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
void dg()
{
	int ans=0;
	for(int i=1;i<=n;i++) ans=ans*(n+1)+a[i];
	if(bz[ans]==1) return;
	//printf("ans=%lld\n",ans);
	//for(int i=1;i<=n;i++) printf("%lld ",a[i]);
	//printf("\n");
	bz[ans]=1;
	int q=0;
	for(int i=1;i<=n;i++) q+=a[i];
	sum=(sum+pow1(P,q))%mod;
	int c[72];
	for(int i=1;i<=n;i++) c[i]=a[i];
	for(int i=1;i<=n;i++)
	for(int l=1;l<=i;l++)
	for(int r=i;r<=n;r++)
	{
		for(int k=l;k<=r;k++) a[k]=i;
		dg();
		for(int k=l;k<=r;k++) a[k]=c[k];
	}
}
void does1()
{
	dp1[0]=1;
	for(int i=1;i<=n;i++)
	for(int j=0;j<mi[n];j--)
	{
		//for(int k1=1;k1<)
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	mi[0]=1;
	for(int i=1;i<=60;i++) mi[i]=mi[i-1]*2;
	for(int happy=1;happy<=T;happy++)
	{
		scanf("%lld%lld",&n,&P);
		bz.clear();
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		/*if(n<=16)
		{
			does1();
			continue;
		}*/
		if(n<=6)
		{
			sum=0;
			dg();
			printf("%lld\n",sum);
			continue;
		}
		int pan=1;
		for(int i=1;i<=n;i++)
		{
			if(a[i]!=0) pan=0;
		}
		if(pan==1)
		{
			dp1[0]=1;
			for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
			{
				for(int k=0;k<mi[n];k++)
				{
					if(k&mi[j-1]) dp2[k]=(dp2[k]+dp1[k])%mod;
					else
					{
						dp2[k]=(dp2[k]+dp1[k])%mod;
						dp2[k|mi[j-1]]=(dp2[k|mi[j-1]]+dp1[k]*pow1(P,i))%mod;
					}
				}
				for(int k=0;k<mi[n];k++)
				{
					dp1[k]=dp2[k],dp2[k]=0;
					if(j==n)
					{
						if((k&mi[i])&&((k&(mi[i]-1))!=mi[i]-1))
						{
							dp1[k]=0;
							//printf("i=%lld k=%lld\n",i,k);
						}
					}
				}
			}
			printf("%lld\n",dp1[mi[n]-1]);
		}
	}
	return 0;
}
