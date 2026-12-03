#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5,mod=1e9+7;
ll n,p,a[N];
ll power(ll x,ll p)
{
	ll sum=1,cnt=x;
	while(p)
	{
		if(p&1)
		{
			sum*=cnt;
			sum%=mod;
		}
		cnt*=cnt;cnt%=mod;
		p/=2;
	}
	return sum;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
//	cout<<power(c,t);
	while(t--)
	{
		cin>>n>>p;
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			ans+=i*power(p,i);
			ans%=mod;
		}
		cout<<ans;
	}
	return 0;
}

