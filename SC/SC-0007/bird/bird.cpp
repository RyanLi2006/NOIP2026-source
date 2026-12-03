#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5,mod=1e9+7;
#define int long long
int a[N],n,col[N],ans,p,dp[N];
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int qpow(int a,int b)
{
	int ans=1;
	while(b>0)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
bool check2(int l,int r)
{
	if(l>r) return true;
	for(int i=l;i<=r;i++)
	{
		if(col[i]<l||col[i]>r) return false;
		for(int j=i+1;j<=r;j++) 
		{
			if(col[i]>=j&&col[j]<=i) return false;
		}
	}
	return true;
}
bool check()
{
	int las=1;
	dp[0]=1;
	for(int i=1;i<=n;i++)
	{
		if(!col[i]) dp[i]=dp[i-1];
		else
		{
			dp[i]=0;
			for(int j=1;j<=i;j++) if(dp[j-1]&&check2(j,i)){dp[i]=1;break;} 
		}
		if(col[i]==a[i]) dp[i]|=dp[i-1];
	}
	return dp[n];
}
void dfs(int u)
{
	if(u>n)
	{
		int sum=0;
		for(int i=1;i<=n;i++) sum+=col[i];
		if(check()) 
		{
			ans=(ans+qpow(p,sum))%mod;
		}
		return;
	}
	if(!a[u]) col[u]=0,dfs(u+1);
	for(int i=1;i<=n;i++) col[u]=i,dfs(u+1);
}
void solve()
{
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C=read(),T=read();
	while(T--) solve();
	return 0;
}
