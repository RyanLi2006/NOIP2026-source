#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
const int mod=1e9+7;
int qpow(int x,int b)
{
	int ans=1,res=x;
	while(b)
	{
		if(b&1)ans=ans*res%mod;
		res=res*res%mod;
		b>>=1;
	}
	return ans;
}
int a[5005],d[5005],d2[5005],t[5005];
int dp[5005],Re[5005];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--)
	{
		int n=read(),p=read(),ans=1;
		t[0]=1;d[0]=0;
		for(int i=1;i<=n;i++)d[i]=(d[i-1]+qpow(p,i))%mod;
		for(int i=1;i<=n;i++)
		{
			d2[i]=d2[i-1];
			for(int j=1;j<i;j++)
				d2[i]=(d2[i]+qpow(p,i+j))%mod;
		}
		for(int i=1;i<=n;i++)
		{
			a[i]=read();int sum=0;
			for(int j=1;j<=n;j++)sum=(sum+qpow(p,j))%mod;
			if(a[i]==0)sum=(sum+1)%mod;
			ans=ans*sum%mod;t[i]=ans;
		}
		for(int i=1;i<n;i++)
		{
			Re[i]=d2[i+1]%mod;
			if(a[i]>a[i+1]&&a[i+1]>=i)Re[i]=(Re[i]-qpow(p,a[i]+a[i+1]))%mod;
			Re[i]=(Re[i]+mod)%mod;
			if(a[i]==0)Re[i]=(Re[i]+d[i-1])%mod;
			if(a[i+1]==0)Re[i]=(Re[i]+d[n]-d[i+1])%mod;
			Re[i]=(Re[i]+mod)%mod;
		}
		dp[0]=1;
		for(int i=1;i<=n;i++)
		{
			int sum=0;
			for(int j=1;j<=n;j++)sum=(sum+qpow(p,j))%mod;
			if(a[i]==0)sum=(sum+1)%mod;
			dp[i]=dp[i-1]*sum%mod;
			dp[i]=(dp[i]-Re[i-1]*t[i-2]%mod)%mod;
			dp[i]=(dp[i]+mod)%mod;
		}
		printf("%lld\n",dp[n]);
	}
	return 0;
}
