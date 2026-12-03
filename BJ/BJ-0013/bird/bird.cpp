#include <bits/stdc++.h>
using namespace std;

const int N=5005;
const int Mod=1e9+7;

int a[N];
long long dp[N][2], p[N*N], val[N], ed[N], sum[N], s[N], full[N];

void work()
{
	int n,P;
	scanf("%d %d",&n,&P);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);

	p[0]=1;
	for(int i=1;i<=n*n;i++)
		p[i]=p[i-1]*P%Mod;

	for(int i=1;i<=n;i++)
		s[i]=(s[i-1]+p[i])%Mod;

	memset(val,0,sizeof(val));
	memset(full,0,sizeof(full));
	memset(ed,0,sizeof(ed));
	memset(sum,0,sizeof(sum));
	val[0]=full[0]=1, full[1]=0, sum[1]=1;
	for(int i=1;i<=n;i++)
	{
		if(i>1)
		{
			full[i]=sum[i-1]*(s[i]-s[1])%Mod*p[i]%Mod;
			for(int j=1;j<i;j++)
			{
				long long t=(sum[j]-ed[j])*full[i-j]%Mod*p[(i-j)*j]%Mod;
				ed[i] += t;
				(full[i] += t*(s[i]-s[max(1,j-1)])) %= Mod;
			}
			ed[i] %= Mod, sum[i]=(sum[i-1]*(s[i]-s[1])+ed[i])%Mod;
		}

		val[i]=full[i];
		for(int j=1;j<=i;j++)
			(val[i] += s[j]*full[i-j]%Mod*val[j-1]%Mod*p[j*(i-j)]) %= Mod;
	}

	memset(dp,0,sizeof(dp));
	dp[0][0]=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i]!=i)
			dp[i][0]=((dp[i-1][0]+dp[i-1][1])*p[a[i]])%Mod;
		
		for(int j=i;j<=n;j++)
		{
			if((i==1 || a[i-1]<i || a[i-1]>j) && (j==n || a[j+1]<i || a[j+1]>j))
				(dp[j][1] += dp[i-1][0]*val[j-i+1]%Mod*p[(j-i+1)*(i-1)]) %= Mod;
		}
	}
	printf("%lld\n",((dp[n][0]+dp[n][1])%Mod+Mod)%Mod);
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
		work();
	return 0;
}