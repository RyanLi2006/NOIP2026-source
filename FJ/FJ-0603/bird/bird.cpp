#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
//#define int long long
//#define DEBUG
using namespace std;

const int MAXN = 5e3+5,MOD = 1e9+7;
int a[MAXN] = {0};
int dp[MAXN][MAXN] = {0};

int read()
{
	int res = 0;
	bool f = 0;
	char tc = getchar();
	while(tc < '0' || tc > '9')
	{
		if(tc == '-') f = 1;
		tc = getchar();
	}
	while(tc >= '0' && tc <= '9')
	{
		res = (res<<1)+(res<<3)+(tc^48);
		tc = getchar();
	}
	return f?-res:res;
}

int qpow(int a,int b)
{
	int res = 1;
	while(b)
	{
		if(b&1) res = 1ll*res*a%MOD;
		a = 1ll*a*a%MOD;
		b >>= 1;
	}
	return res;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c = read(),T = read();
	while(T--)
	{
		int n = read(),p = read();
		for(int i = 0;i < n;i++) a[i] = read();
		
		dp[0][n] = 1;
		for(int i = 1;i <= n;i++)
		{
			int sum = 0;
			for(int j = n;j >= 1;j--)
			{
				sum = (sum+dp[i-1][j])%MOD;
				dp[i][j] = 1ll*sum*qpow(p,j)%MOD;
			}
		}
		#ifdef DEBUG
		for(int i = 0;i <= n;i++)
		{
			for(int j = 0;j <= n;j++)
				cout<<dp[i][j]<<" ";
			cout<<endl;
		}
		#endif
		
		if(1)
		{
			int ans = 0;
			for(int i = 1;i <= n;i++)
				ans = (ans+dp[n][i])%MOD;
			cout<<ans<<endl;
		}
		
		for(int i = 0;i <= n;i++)
			for(int j = 0;j <= n;j++)
				dp[i][j] = 0;
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
