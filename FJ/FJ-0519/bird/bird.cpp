#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005],x,xx;
long long dp1[502][25005],dp2[502][25005],mod=1e9+7,f[250005],summ[250005];
int main()
{
	 /*0 3
 1 2
 0
 2 2
 1 2
 3 1
 2 1 0*/
 	freopen("bird.in","r",stdin);
 	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>p;
		xx=x=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i])
			{
				xx++;
			}
			else
			{
				x++;
			}
		}
		
		for(int i=1;i<=xx;i++)
		{
			dp1[i][i]=1;
			for(int j=i+1;j<=n*i;j++)
			{
				if(j-i<=n)
				{
					dp1[i][j]=dp1[i][j-1]*i;
					dp1[i][j]%=mod;
				}
				else
				{
					dp1[i][j]=dp1[i][j-1]*i;
					dp1[i][j]%=mod;
					dp1[i][j]=(dp1[i][j]-dp1[i-1][j-n-1]*i+mod)%mod;
				}
				cout<<dp1[i][j]<<" ";
			}
			cout<<"\n";
		}
	
		for(int i=1;i<=x;i++)
		{
			dp2[i][0]=1;
			for(int j=1;j<=n*i;j++)
			{
				if(j<=n)
				{
					dp2[i][j]=dp2[i][j-1]*i;
					dp2[i][j]%=mod;
				}
				else
				{
					dp2[i][j]=dp2[i][j-1]*i;
					dp2[i][j]%=mod;
					dp2[i][j]=(dp2[i][j]-dp2[i-1][j-n-1]*i+mod)%mod;
				}
				//cout<<dp2[i][j]<<" ";
			}
			
			
		}
		f[0]=1;
		summ[0]=0;
		for(int i=1;i<=n*n;i++)
		{
			summ[i]=0;
			f[i]=f[i-1]*p;
			f[i]%=mod;
		}
		long long ans=0;
		if(x&&xx){
		
		for(int i=0;i<=n*x;i++)
		{
			
			for(int j=xx;j<=n*xx;j++)
			{
				summ[i+j]+=(dp2[x][i]*dp1[xx][j]%mod);
				summ[i+j]%=mod;
			}
		}}
		else if(x)
		{
			for(int i=0;i<=n*x;i++)
			{
				summ[i]+=dp2[x][i];
				summ[i]%=mod;
			}
		}
		else
		{
			for(int i=xx;i<=n*xx;i++)
			{
				summ[i]+=dp1[xx][i];
				summ[i]%=mod;
			}
		}
		for(int i=0;i<=n*n;i++)
		{
			ans+=f[i]*summ[i]%mod;
		
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
