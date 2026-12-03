#include<bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#define debug(x) cerr<<#x<<" = "<<x<<'\n';
#else
#define debug(x)
#endif 
#define int long long
#define vct vector
#define pb push_back 

const int MOD=1000000007;

#ifdef LOCAL
bool __ST;
#endif

int n,p,c,a[100010],b[100010],dp[1010][1010];

int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			dp[i][j]=0;
		}
	} 
	dp[0][0]=1;
	for(int i=1;i<=n;i++)
	{
		int hhh=c==4||c==5?0:1;
		for(int j=hhh;j<=n;j++)
		{
			int tmp=qpow(p,j);
			for(int k=0;k<=j;k++)
			{
				dp[i][j]=(dp[i][j]+dp[i-1][k]*tmp)%MOD;
			} 
		}
	}
	int ans=0;
	for(int i=0;i<=n;i++)
	{
		ans=(ans+dp[n][i])%MOD;
	}
	cout<<ans<<'\n';
}

#ifdef LOCAL
bool __ED; 
#endif

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
#ifdef LOCAL
	double __st=clock();
	cerr<<(&__ED-&__ST)/1024/1024<<"Mib\n";
#endif
	int T=1;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
#ifdef LOCAL
	double __ed=clock();
	cerr<<'\n'<<(__ed-__st)/CLOCKS_PER_SEC*1000<<"ms\n";
#endif
	return 0;
}
/*
AeeE5x 
°¡ßÀßÀßÀ5²æ 
*/ 
