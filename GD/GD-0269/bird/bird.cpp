#include<stdio.h>
const int mod=1e9+7;
int c,t,n,p,s[5005];
long long ans;
bool f[25000005];
long long ksm(long long a,long long b)
{
	if(b==0) return 1;
	if(b==1) return a;
	long long rt=ksm(a,b/2);
	return rt*rt%mod*(b&1?a:1); 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);while(t--)
	{
		scanf("%d%d",&n,&p),ans=0;
		for(int i=1;i<=n;i++) scanf("%d",&s[i]);
		if(c==3)
		{
			for(int x=1;x<=n;x++)
			for(int l=1;l<=x;l++)
			for(int r=x;r<=n;r++)
			{
				long long sum=n*(n+1)/2;
				sum-=(r+l)*(r-l+1)/2;
				sum+=x*(r-l+1);f[sum]=1;
			}
			for(int i=n;i<=n*n;i++)
			if(f[i]) ans+=ksm(p,i),ans%=mod;
			printf("%lld\n",ans);continue;
		}
	}
}
