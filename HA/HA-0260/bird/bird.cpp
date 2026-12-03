#include<bits/stdc++.h>
using namespace std;
typedef long long lnt;
const int N = 5005;
lnt a[N],dp[N][N],sum[N],mx[N],mn[N];
const lnt M = 1e9+7;
lnt pw(lnt n,lnt s)
{
	if(n==0)return 1;
	if(n==1)return s;
	lnt p = pw(n/2,s);
    return n&1?p*p%M*s%M:p*p%M;
}
int main()
{
	 freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	mn[0]=INT_MAX;
	while(t--)
	{
		int n;
		lnt q,ans=0;
		cin >> n >> q;
		for(int i = 1;i<=n;i++)
		cin>>a[i],sum[i]=a[i]+sum[i-1],mx[i]=max(a[i],mx[i-1]),mn[i]=min(mn[i-1],a[i]);
		dp[0][0]=1;		
		dp[1][a[1]]=1;
		dp[1][1]=1;
		for(lnt i =2;i<=n;i++)
		{
			for(lnt j = 0;j<=n*n;j++)
			{			
				
				for(lnt k = 1;k<i;k++)
				{
					lnt w = (i-k)*k;
					if(w>j)continue;
					dp[i][j]=(dp[i][j]+dp[k][j-w])%M;
				}
				if(j>=a[i]&&a[i]!=i)
				dp[i][j]=(dp[i][j]+dp[i-1][j-a[i]])%M;
			}
		}
		for(int i = 0;i<=n*n;i++)ans=(ans+dp[n][i]*pw(i,q)%M)%M;
		cout << ans << "\n";
	}
}
