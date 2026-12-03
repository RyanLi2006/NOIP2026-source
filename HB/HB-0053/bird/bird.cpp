#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll p=1e9+7;
int cid,t,n,a[5050];
ll s,pw[5050],sm[5050];
ll dp[5050][5050];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>t;
	while(t--)
	{
		cin>>n>>s;
		sm[0]=1;
		for(int i=1;i<=n;i++)
		{
			sm[i]=1;
			for(int j=0;j<=n;j++) dp[i][j]=0;
		}
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=1ll*pw[i-1]*s%p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			if(a[i]==0) dp[i][0]=sm[i-1]*pw[a[i]]%p;
			for(int j=1;j<=n;j++)
			{
				if(j<i) dp[i][j]=(sm[i-1]-sm[0]+p)%p*pw[j]%p;
				else dp[i][j]=sm[n]*pw[j]%p;
			}
			sm[0]=dp[i][0];
			for(int j=1;j<=n;j++) 
			{
				sm[j]=sm[j-1]+dp[i][j];
				if(sm[j]>=p) sm[j]-=p;
			}
			for(int j=0;j<=n;j++) cout<<dp[i][j]<<' ';
			cout<<'\n';
		}
		cout<<sm[n]<<'\n';
	}
	return 0;
}
