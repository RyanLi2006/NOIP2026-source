#include<bits/stdc++.h>
using namespace std;
const int N=1e3+10,mod=1e9+7;
long long c,t,n,p,ans,a[N],s[N];
long long cm(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y%2)res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
void dfs(long long x,long long add)
{
	if(x>n)
	{
		ans=(ans+cm(p,add))%mod;
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		s[x]=i;
		dfs(x+1,add+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
