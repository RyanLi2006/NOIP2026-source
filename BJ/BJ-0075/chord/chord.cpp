#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define faster ios::sync_with_stdio(0);cin.tie(0);
ll c,t,a,b;
ll chk(ll g)
{
	ll x=g-a%g;
	if (a%g==0)x=0;
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}
int main()
{
	faster;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a<b)swap(a,b);
		if (a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		ll c=a-b,ans=a*b/__gcd(a,b);
		for (ll i=1;i*i<=c;i++)
		{
			if (c%i==0)
			{
				ans=min(ans,min(chk(i),chk(c/i)));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}