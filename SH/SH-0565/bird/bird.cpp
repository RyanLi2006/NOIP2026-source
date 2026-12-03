#include<bits/stdc++.h>
using namespace std;
long long mod=1e9+7;
long long ans,n,p,k,pe[5010],a[5010],g[5010],mi[25000010];
void dfs(int step,int nn)
{ 
	if(step>nn)
	{
		int cnt=0;
		for(int i=1;i<=n;i++) cnt+=pe[i];
		ans+=mi[cnt];
		ans%=mod;
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				for(int j=l;j<=r;j++)
				{
					pe[j]=i;
					dfs(step+1,nn);
				}
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		k=0;
		cin>>n>>p;
		mi[0]=1;
		for(int i=1;i<=n*(n+1)/2;i++)
		{
			mi[i]=mi[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) pe[i]=a[i];
		for(int i=0;i<=n;i++) dfs(1,i);
		cout<<ans<<endl;
	}
	return 0;
}
