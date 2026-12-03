#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qpow(int b,int p)
{
	int ret=1;
	while(p)
	{
		if(p&1) ret=ret*b%mod;
		b=b*b%mod;
		p>>=1;
	}
	return ret;
}
int tot[410],dp[410],ndp[410],a[510];
int f[510][250010];
void solveB()
{
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=0;i<=n;i++) for(int j=0;j<=n*n;j++) f[i][j]=0;
	f[0][0]=1;
	for(int i=1;i<=n;i++)
	{
		for(int s=0;s<=n*n;s++) f[i][s]=f[i-1][s];
		for(int j=1;j<i;j++)
		{
			for(int k=(i-j+1)*j;k<=n*n;k++)
			{
				(f[i][k]+=f[j-1][k-(i-j+1)*j])%=mod;
			}
		}
		for(int j=1;j<=i;j++)
		{
			for(int k=(i-j+1)*i;k<=n*n;k++)
			{
				(f[i][k]+=f[j-1][k-(i-j+1)*i])%=mod;
			}
		}
//		for(int j=0;j<=n*n;j++) cout<<"f["<<i<<"]["<<j<<"]="<<f[i][j]<<'\n';
	}
	int ans=0;
	for(int i=0;i<=n*n;i++) (ans+=qpow(p,i)*f[n][i])%=mod;
	cout<<ans<<'\n';
}
void solve()
{
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=0;i<=n*n;i++) tot[i]=0;
	for(int sta=0;sta<(1<<n-1);sta++)
	{
//		cout<<"sta="<<sta<<'\n';
		dp[0]=1;
		ndp[0]=0;
		for(int i=1;i<=n*n;i++) dp[i]=ndp[i]=0;
		int lst=1;
		for(int i=0;i<=n-1;i++)
		{
			if(i==n-1||(sta>>i&1))
			{
				int f=0;
				for(int j=lst;j<=i+1;j++) f+=a[j];
				for(int j=lst;j<=i+1;j++) for(int k=(i+1-lst+1)*j;k<=n*n;k++) /*cout<<"! "<<k-(i+1-lst+1)*j<<','<<dp[k-(i+1-lst+1)*j]<<'\n',*/(ndp[k]+=dp[k-(i+1-lst+1)*j])%=mod;
				if(lst==i+1&&a[i+1]!=i+1) for(int k=a[i+1];k<=n*n;k++) (ndp[k]+=dp[k-a[i+1]])%=mod;
				lst=i+2;
				for(int j=0;j<=n*n;j++) /*cout<<"ndp["<<j<<"]="<<ndp[j]<<'\n',*/dp[j]=ndp[j];
				for(int j=0;j<=n*n;j++) ndp[j]=0;
			}
		}
		for(int j=0;j<=n*n;j++) /*cout<<"dp[n]["<<j<<"]="<<dp[j]<<'\n',*/(tot[j]+=dp[j])%=mod;
	}
	int ans=0;
	for(int i=0;i<=n*n;i++) /*cout<<"tot["<<i<<"]="<<tot[i]<<'\n',*/(ans+=tot[i]*qpow(p,i))%=mod;
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		if(c==4||c==5||c==10) solveB();
		else solve();
	}
}
