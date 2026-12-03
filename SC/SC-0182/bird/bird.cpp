#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
ll power(ll a,ll b)
{
	ll r=1;
	while(b)
	{
		if(b&1) r=(r*a)%mod;
		a=(a*a)%mod;b>>=1;
	}
	return r;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		int n,p;
		ll ans=0;
		cin>>n>>p;
		for(int i=0;i<=n*n;i++)
		{
			ans+=power(p,i);
			ans%=mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}