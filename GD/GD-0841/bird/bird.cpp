#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
int c,t,n;
ll p;
ll q_pow(ll a,ll b)
{
	ll ans=1,k=a;
	while(b)
	{
		if(b&1) ans=(ans*k)%mod;
		k=(k*k)%mod;
		b>>=1;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		int x;
		for(int i=1;i<=n;i++) cin>>x;
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j<=i*n;j+=i)
			{
				sum=(sum+q_pow(p,j))%mod;
			}
		}
		cout<<sum<<endl;
	}
	return 0;
}
