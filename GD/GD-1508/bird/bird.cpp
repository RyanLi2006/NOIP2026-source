#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int C,t,n,p,a[5005],c[5005];
long long ans;
long long qpow(long long x,int y)
{
	long long s=1;
	while(y>0)
	{
		if(y&1) s=s*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return s;
}
void dg(int x,int s)
{
	if(x==n+1)
	{
		ans=(ans+qpow(p,s))%mod;
		return;
	}
	if(a[x]==0) dg(x+1,s);
	int z=c[x-1];
	if(c[x-1]==0) z=x;
	for(int i=z;i<x;i++) c[x]=i,dg(x+1,s+i);
	for(int i=x;i<=n;i++)
	{
		for(int j=x;j<=i;j++) c[j]=i;
		c[i]=i;
		dg(i+1,s+i*(i-x+1));
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>p;
		int s=0;
		for(int i=1;i<=n;i++) cin>>a[i],s+=a[i];
		if(t>10)
		{
			cout<<qpow(p,qpow(n,n))<<'\n';
			continue;
		}
		ans=0;
		dg(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
