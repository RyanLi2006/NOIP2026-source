#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,t,c,a[9999],aa[9999],k,ans,ji[999999];
const int mod=1e9+7;
void dfs(int x,int sum)
{
	if(x>n)
	{
		ans=(ans+ji[sum])%mod;
		return;
	}
	for(int i=1-bool(a[x]==0);i<=n;i++)
	{
		dfs(x+1,sum+i);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>k;
		ji[0]=1;ji[1]=k;
		for(int i=1;i<=n*n;i++)
		{
			ji[i]=(ji[i-1]*k)%mod;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=n;i>=1;i--)
		{
			aa[i]=a[i+1]+a[i];
		}
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
