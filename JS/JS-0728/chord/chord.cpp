#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
#define F first
#define S second

const ll MT=1e3+10;
ll C,T,a,b;
vector<ll> tt={11,13,17,19,23,29,31,37,39,41};

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		ll ans=LLONG_MAX;
//		ll x;
		for(ll i=0;i<=MT*10;i++)
		{
			i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
			if(t>(i128)LLONG_MAX)
				t=LLONG_MAX;
			if(t<ans)
			{
				ans=t;
//				x=i;
			}
		}
		for(ll i=max(0ll,b-MT*10);i<=b+MT*10;i++)
		{
			i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
			if(t>(i128)LLONG_MAX)
				t=LLONG_MAX;
			if(t<ans)
			{
				ans=t;
//				x=i;
			}
		}
		ll m=b-a;
		for(ll i=max(0ll,m-MT*10);i<=m+MT*10;i++)
		{
			i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
			if(t>(i128)LLONG_MAX)
				t=LLONG_MAX;
			if(t<ans)
			{
				ans=t;
//				x=i;
			}
		}
		for(ll j=1;j<=10;j++)
		{
			for(ll i=max(0ll,m*j-MT);i<=m*j+MT;i++)
			{
				i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
				if(t>(i128)LLONG_MAX)
					t=LLONG_MAX;
				if(t<ans)
				{
					ans=t;
//					x=i;
				}
			}
			for(ll i=max(0ll,a*j-MT);i<=a*j+MT;i++)
			{
				i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
				if(t>(i128)LLONG_MAX)
					t=LLONG_MAX;
				if(t<ans)
				{
					ans=t;
//					x=i;
				}
			}
		}
		for(auto j:tt)
		{
			for(ll i=max(0ll,m*j-MT);i<=m*j+MT;i++)
			{
				i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
				if(t>(i128)LLONG_MAX)
					t=LLONG_MAX;
				if(t<ans)
				{
					ans=t;
//					x=i;
				}
			}
			for(ll i=max(0ll,a*j-MT);i<=a*j+MT;i++)
			{
				i128 t=(i128)(a+i)/__gcd(a+i,b+i)*(b+i);
				if(t>(i128)LLONG_MAX)
					t=LLONG_MAX;
				if(t<ans)
				{
					ans=t;
//					x=i;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
