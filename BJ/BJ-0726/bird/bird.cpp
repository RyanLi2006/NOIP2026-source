#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=85,mod=1e9+7;
int a[N],dp[N][N],lst[N][N][N][N],sum[N][N][N],summ[N],ling[N];
int n,p,cntt;
int qp(int a,int b)
{
	int cnt=1;
	while(b)
	{
		if(b%2) cnt=(cnt*a)%mod;
		a=(a*a)%mod;
		b/=2;
	}
	return cnt;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			 cin>>a[i];
			 if(a[i]==0) ling[++cntt]=i;
		 }
		ling[cntt+1]=n+1;
		memset(sum,0,sizeof(sum));
		memset(lst,0,sizeof(lst));
		int ans=0;
		summ[0]=1;
		for(int L=0;L<=cntt;L++)
		{
			for(int R=L+1;R<=cntt+1;R++)
			{
				for(int you=ling[L]+1;you<ling[R];you++)
				{
					bool flag=1;
					for(int k=ling[L]+1;k<ling[R];k++) 
					{
						int now=summ[L]*qp(p,k*(you-ling[L]))%mod;
						sum[L][R][you]=(sum[L][R][you]+now)%mod;
						lst[L][R][you][k]=(lst[L][R][you][k]+now)%mod;
						if(k>ling[L]+1 && a[k]!=a[k-1]) flag=0;
					}
					if(flag && (a[you]<=ling[L] || a[you]>=ling[R]) )
					{
						int now=summ[L]*qp(p,a[you]*(you-ling[L]))%mod;
						sum[L][R][you]=(sum[L][R][you]+now)%mod;
						lst[L][R][you][a[you]]=(lst[L][R][you][a[you]]+now)%mod;
					}
				}
				for(int i=ling[L]+2;i<ling[R];i++)
				{
					for(int j=i;j<ling[R];j++)
					{
						bool flag=0;
						for(int k=ling[L]+1;k<ling[R];k++)
						{
							int now=(sum[L][R][i-1]-lst[L][R][i-1][k])*qp(p,k*(j-i+1))%mod;
							cout<<k<<' '<<now<<endl;
							sum[L][R][j]=(sum[L][R][j]+now)%mod;
							lst[L][R][j][k]=(lst[L][R][j][k]+now)%mod;
							
							if(k>i && a[k]!=a[k-1]) flag=0;
						}
						if(flag==1 && (a[i]<=ling[L] || a[i]>=ling[R]))
						{
							int now=(sum[L][R][i-1]-lst[L][R][i-1][a[i]])*qp(p,a[i])%mod;
							sum[L][R][j]=(sum[L][R][j]+now)%mod;
							lst[L][R][j][a[i]]=(lst[L][R][j][a[i]]+now)%mod;
						}
					}
				}
			}
		}
		for(int L=0;L<=cntt;L++) ans=(ans+sum[L][cntt+1][n]);
		while(ling[cntt]==n && n>1)
		{
			for(int L=0;L<cntt;L++) ans=(ans+sum[L][cntt][n-1]);
			n--;
			cntt--;
		}
		if(n==1) ans=(ans+1)%mod;
		cout<<ans<<endl;
	}
	return 0;
}
