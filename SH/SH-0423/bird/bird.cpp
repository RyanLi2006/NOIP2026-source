#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p,ans,cur;
int a[5010];
int num[5010];
bitset<1000010> vis;
int ksm(int q,int k)
{
	int mul=1;
	while(k)
	{
		if(k&1)
			mul=mul*q%mod;
		q=q*q%mod;
		k>>=1;
	}
	return mul;
}
int zhi()
{
	int sum=0;
	for(int i=1;i<=n;i++)
		sum=sum*(n+1)+num[i];
	return sum;
}
namespace A
{
	void dfs()
	{
		int g=zhi();
		if(vis[g])
			return;
		vis[g]=1;
		int sum=0;
		for(int i=1;i<=n;i++)
			sum+=num[i];
//		for(int i=1;i<=n;i++)
//			cout<<num[i]<<" \n"[i==n];
		ans=(ans+ksm(p,sum))%mod;
		int tmp[10];
		for(int i=1;i<=n;i++)
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++)
				{
					for(int j=l;j<=r;j++)
						tmp[j]=num[j];
					for(int j=l;j<=r;j++)
						num[j]=i;
					dfs();
					for(int j=l;j<=r;j++)
						num[j]=tmp[j];	
				}	
	}
	void solve()
	{
		for(int i=0;i<=1e6;i++)
			vis[i]=0;
		ans=0;
		for(int i=1;i<=n;i++)
			num[i]=a[i];
		dfs();
		cout<<ans<<'\n';
	}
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
			cin>>a[i];
		A::solve();
	}
	return 0;
}
