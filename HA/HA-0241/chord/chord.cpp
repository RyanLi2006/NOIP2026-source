#include<bits/stdc++.h>
#define ll long long
#define SNSNMO 110
using namespace std;
const int MAXN=110;
int c,t;
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	if(c>=16&&c<=18)
	{
		while(t--)
		{
			cin>>a>>b;
			if(a==b)
			{
				cout<<a<<'\n';
				continue;
			}
			if(a>b)
			{
				ll aa=a;
				a=b;b=aa;
			}
			ll n=b-a;
			cout<<(a+n-(a%n))/n*(b+n-(a%n))<<'\n';
		}
		return 0;
	}
	while(t--)
	{
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		ll ans=LLONG_MAX;
		for(int i=0;i<a*b;++i)
		{
			ll aa=a+i,bb=b+i;
			ll g=__gcd(aa,bb);
			ll k=(aa/g)*(bb/g)*g;
			ans=min(ans,k);
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
