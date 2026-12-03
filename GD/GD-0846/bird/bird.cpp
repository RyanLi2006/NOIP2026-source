#include<bits/stdc++.h>
using namespace std;
int n,m;
int c,t;
long long sans=0;
long long qpow(long long a,long long b,long long mod)
{
	long long base=a;
	long long ans=1;
	while(b)
	{
		if(b&1)
		{
			ans=(ans*base)%mod;
		}
		base=(base*base)%mod;
		b/=2;
	}
	return ans%mod;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1,x;i<=n;i++)
		{
			cin>>x;
		}
		__int128 t=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=n-i+1;j<=n;j++)t*=j;
			for(int j=1;j<=i;j++)t/=j; 
			t%=(__int128)(1e9+7);
			long long xx=t;
			long long pi=qpow(m,i,(long long)1e9+7);
			sans+=(xx*pi)%(long long)(1e9+7);
			sans%=(long long)(1e9+7);
		}
		cout<<sans<<endl;
	}
}
