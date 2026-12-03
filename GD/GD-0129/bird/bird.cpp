#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100
#define mod 1000000007
int n,t,p,a[N];
int ans;
map<int,bool>m;
int ksm(int x,int y)
{
	int ans=1;
	for(;y;y>>=1,x=x*x%mod)
		if(y&1) ans=ans*x%mod;
	return ans;
}
void dfs(int x)
{
	if(x>n)
	{
		int s=0,r=0;
		for(int i=1;i<=n;i++) s=s*10+a[i],r+=a[i];
		if(!m[s]) ans=(ans+ksm(p,r))%mod;
		m[s]=1;
		return;
	}
	dfs(x+1);
	for(int i=x;i<=n;i++)
	{
		for(int j=x;j<=i;j++)
		{
			int b[10];
			for(int k=x;k<=i;k++) b[k]=a[k],a[k]=j;
			dfs(i+1);
			for(int k=x;k<=i;k++) a[k]=b[k];
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		cin>>n>>p;
		int s=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
//			s=s*10+a[i];
		}
		ans=0;
		dfs(1);
		m.clear();
		cout<<ans<<'\n';
	}
	return 0;
}
