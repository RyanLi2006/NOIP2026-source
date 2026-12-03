#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

ll C,T,a,b,delta,x,ans;

inline ll gcd(ll a,ll b)
{
	if (a<b) swap(a,b);
	if (a%b==0) return b;
	return gcd(b,a%b);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin>>C>>T;
	while (T--)
	{
		cin>>a>>b;
		if (a<b) swap(a,b);
		if (a==b||b==1)
		{
			cout<<a<<"\n";
			continue;
		}
		ans=4e18;
		delta=a-b;
		for (ll i=1;i*i<=delta;i++)
		{
			if (delta%i) continue;
			x=((ll)ceil(1.0*a/i))*i-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			ll j=delta/i;
			x=((ll)ceil(1.0*a/j))*j-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
