#include<bits/stdc++.h>
using namespace std;
const int P=1e9+7,N=5010;
long long pw(long long x,long long y)
{
	long long r=1;
	while(y>0)
	{
		if(y&1)
			r=r*x%P;
		x=x*x%P;
		y>>=1;
	}
	return r;
}
long long dp[N][N],s[N],a[N],v[N][N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long n,p,i,j;
		cin>>n>>p;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=0&&a[i]>i)
				v[a[i]][i]=1;
		}
		for(i=0;i<=n;i++)
		{
			for(j=0;j<=n;j++)
				dp[i][j]=v[i][i]=0;
			s[i]=0;
		}
		dp[0][0]=1;
		s[0]=1;
		for(i=1;i<=n;i++)
		{
			if(a[i]==0)
				dp[i][0]=s[i-1];
			else if(a[i]!=i)
				dp[i][0]=dp[i-1][0]*pw(p,a[i])%P;
			s[i]=dp[i][0];
			for(j=1;j<=i;j++)
			{
				if(p==1)
					dp[i][j]=(dp[i-1][j]*(i-1)%P+s[j-1]*pw(p,i*(i-j+1))%P+P)%P;
				else
					dp[i][j]=(dp[i-1][j]*(pw(p,i)-p)%P*pw(p-1,P-2)%P+s[j-1]*pw(p,i*(i-j+1))%P+P)%P;
				s[i]=(s[i]+dp[i][j])%P;
			}
		}
		cout<<s[n]<<'\n';
	}
	return 0;
}
