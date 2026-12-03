#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define pii pair<ll,ll>
ll c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b) 
		{
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		if(a-b>b)
		{
			ll tmp=a-b,ans=1e18;
			for(ll i=1;i*i<=tmp;i++)
			{
				if(tmp%i) continue;
				if(i>=b) ans=min(ans,a+i-b);
				if((tmp/i)>=b) ans=min(ans,a+(tmp/i)-b);
			}
			cout<<ans<<"\n";
		}
		else
		{
			ll tmp=a-b;
			vector<ll> vec;
			for(ll i=1;i*i<=tmp;i++)
			{
				if(tmp%i) continue;
				vec.push_back(i);
				if(i!=tmp/i) vec.push_back(tmp/i);
			}
			ll ans=1e18;
			for(ll num:vec)
			{
				ll x=(num-b%num)%num;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
