#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,mod=1e9+7;
int c,t;
int n,p,lst[N],ans;
int qmi(int a,int b)
{
	int res=1;
	while(b)
	{
		res=res*a%mod;
	}
	a=a*a%mod;
	b>>=1;
}
void dfs(int x,int nu)
{
	if(x==n+1)
	{
		int su=0;
		for (int i=1;i<=n;i++)
		{
			su+=lst[i];
		}
		ans=(ans+qmi(p,su))%mod;
		return;
	}
	for (int i=nu;i<=n;i++)
	{
		lst[x]=i;
		dfs(x+1,i);
		
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for (int i=1;i<=n;i++)
		{
			cin>>lst[i];
		}
		dfs(1,1);
		cout<<ans<<"\n";
	}
	return 0;
}
