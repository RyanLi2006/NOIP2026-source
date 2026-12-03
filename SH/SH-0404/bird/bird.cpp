#include<bits/stdc++.h>
using namespace std;
//thinking :30min (10:15)
// when a[i]=i , b is staisfied<-> for each i add an edge to a[i] and there is no cycle size>=2
// when a[i]=0 , solve the problem in two smaller problems
//thinking :30min (10:45)
//dp[1<<n-1](36pts)
int dp[1000011];
int q[1000011];
int f[111];
long long a[111];
int fx[1000011];
const long long N=1000000007;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		long long n,p;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		long long sum=0;
		long long hx=1;
		for(int i=1;i<=n;i++)hx=hx*(n+1);
		hx--;
		for(int i=0;i<=hx;i++)dp[i]=0;
		for(int i=1;i<=n;i++)sum=sum*(n+1)+a[i];
		dp[sum]=1;
		int front=1,rear=0;
		q[++rear]=sum;
		fx[0]=1;
		for(int i=1;i<=n;i++)fx[i]=fx[i-1]*(n+1);
		while(front<=rear)
		{
			int x=q[front++];
			int pre=x;
			for(int i=n;i>=1;i--)f[i]=x%(n+1),x=x/(n+1);
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=i;j++)
				{
					int ans=pre;
					for(int k=j;k<=i-1;k++)ans-=f[k]*fx[n-k],ans+=i*fx[n-k];
					for(int k=i;k<=n;k++)
					{
						ans-=f[k]*fx[n-k];
						ans+=i*fx[n-k];
						if(dp[ans]==0)
						{
							dp[ans]=1;
							q[++rear]=ans;
						}
					}
				}
			}
		}
		long long ans=0;
		for(int i=0;i<=hx;i++)
		{
			if(dp[i]==0)continue;
			//printf("%d     ",i);
			int x=i;
			for(int i=n;i>=1;i--)f[i]=x%(n+1),x=x/(n+1);
			//for(int i=1;i<=n;i++)printf("%d ",f[i]);
			//printf("\n");
			long long sum=1;
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=f[i];j++)sum=sum*p%N;
			}
			ans+=sum;
			ans=ans%N;
		}
		printf("%lld\n",ans);
	}
}
