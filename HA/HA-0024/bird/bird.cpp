#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
const int mod=1e9+7;
int dp[5005][5005];
int a[5005];
int pow[25000007];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		pow[0]=1;
		for(int i=1;i<=25000000;i++)
			pow[i]=pow[i-1]*p%mod;
		for(int i=1;i<=25000000;i++)
			pow[i]=(pow[i]+pow[i-1])%mod;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			dp[i][i-1]=1;
		for(int len=1;len<=n;len++)
		for(int l=1;l+len-1<=n;l++)
		{
			int r=l+len-1;
			if(l==r)
			{
				dp[l][r]=(pow[l]-pow[l-1])%mod;
				if(a[l]!=l)
				{
					if(a[l]==0)
						(dp[l][r]+=1)%=mod;
					else	
						(dp[l][r]+=(pow[a[l]]+mod-pow[a[l]-1]))%=mod;
				}
//				cout<<l<<" "<<r<<" "<<dp[l][r]<<'\n';
				continue;
			}
			dp[l][r]=0;
			(dp[l][r]+=dp[l+1][r]*(pow[r]+mod-pow[l-1])%mod)%=mod;
			(dp[l][r]+=dp[l][r-1]*(pow[r]+mod-pow[l-1])%mod)%=mod;
			(dp[l][r]+=mod-(dp[l+1][r-1]*(pow[r-1]+mod-pow[l-1])%mod*(pow[r]+mod-pow[l])%mod))%=mod;
			if(a[l]<l||a[l]>r)
			{
				if(a[l]==0)
					(dp[l][r]+=dp[l+1][r])%=mod;
				else
					(dp[l][r]+=dp[l+1][r]*(pow[a[l]]+mod-pow[a[l]-1])%mod)%=mod;
			}
			if(a[r]<l||a[r]>r)
			{
				if(a[r]==0)
					(dp[l][r]+=dp[l][r-1])%=mod;
				else
					(dp[l][r]+=dp[l][r-1]*(pow[a[r]]+mod-pow[a[r]-1])%mod)%=mod;
			}
//				cout<<l<<" "<<r<<" "<<dp[l][r]<<'\n';
		}
		cout<<dp[1][n]<<'\n';
	}
	return 0;
}

